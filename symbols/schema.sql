PRAGMA foreign_keys = ON;

CREATE TABLE semantic_symbol (
    symbol_key TEXT PRIMARY KEY,
    canonical_name TEXT NOT NULL,
    short_label TEXT NOT NULL,
    symbol_kind TEXT NOT NULL,
    namespace_name TEXT,
    class_name TEXT,
    confidence TEXT NOT NULL,
    status TEXT NOT NULL,
    notes TEXT
);

CREATE TABLE function_instance (
    function_key TEXT PRIMARY KEY,
    build TEXT NOT NULL,
    binary_name TEXT NOT NULL,
    address TEXT NOT NULL,
    decompiled_name TEXT,
    display_name TEXT,
    file_path TEXT,
    source_origin TEXT NOT NULL,
    notes TEXT,
    UNIQUE(build, binary_name, address)
);

CREATE TABLE symbol_link (
    function_key TEXT NOT NULL,
    symbol_key TEXT NOT NULL,
    link_status TEXT NOT NULL,
    confidence_score REAL NOT NULL,
    rationale TEXT NOT NULL,
    PRIMARY KEY (function_key, symbol_key),
    FOREIGN KEY (function_key) REFERENCES function_instance(function_key) ON DELETE CASCADE,
    FOREIGN KEY (symbol_key) REFERENCES semantic_symbol(symbol_key) ON DELETE CASCADE
);

CREATE TABLE evidence (
    evidence_id INTEGER PRIMARY KEY AUTOINCREMENT,
    function_key TEXT NOT NULL,
    symbol_key TEXT NOT NULL,
    evidence_type TEXT NOT NULL,
    weight REAL NOT NULL,
    source_ref TEXT NOT NULL,
    payload_json TEXT NOT NULL,
    FOREIGN KEY (function_key) REFERENCES function_instance(function_key) ON DELETE CASCADE,
    FOREIGN KEY (symbol_key) REFERENCES semantic_symbol(symbol_key) ON DELETE CASCADE
);

CREATE TABLE knowledge_item (
    knowledge_key TEXT PRIMARY KEY,
    category TEXT NOT NULL,
    label TEXT NOT NULL,
    confidence TEXT NOT NULL,
    source_ref TEXT NOT NULL,
    payload_json TEXT NOT NULL
);

CREATE INDEX idx_function_instance_lookup ON function_instance(address, decompiled_name, display_name);
CREATE INDEX idx_symbol_link_lookup ON symbol_link(function_key, confidence_score DESC);
CREATE INDEX idx_evidence_lookup ON evidence(function_key, symbol_key, weight DESC);

CREATE VIEW best_symbol_lookup AS
SELECT
    fi.function_key,
    fi.build,
    fi.binary_name,
    fi.address,
    fi.decompiled_name,
    fi.display_name,
    ss.symbol_key,
    ss.canonical_name,
    ss.short_label,
    ss.symbol_kind,
    ss.confidence AS symbol_confidence,
    ss.status AS symbol_status,
    sl.link_status,
    sl.confidence_score,
    sl.rationale
FROM function_instance fi
LEFT JOIN symbol_link sl
    ON sl.function_key = fi.function_key
LEFT JOIN semantic_symbol ss
    ON ss.symbol_key = sl.symbol_key
WHERE sl.confidence_score IS NULL
   OR sl.confidence_score = (
        SELECT MAX(inner_sl.confidence_score)
        FROM symbol_link inner_sl
        WHERE inner_sl.function_key = fi.function_key
    );