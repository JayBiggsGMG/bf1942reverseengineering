# Battlefield 1942 File Formats

## [CONFIRMED] Asset Containers
- **`.rfa`**: Refractor Archive. Standard package for maps, textures, and models.
- **`.bik`**: Bink Video. Used for intro/cutscene media.

## [CONFIRMED] Configuration / Scripting
- **`.con`**: Console Script. High-usage format for defining object logic, physics properties, and server settings.

## [INFERRED] Data Formats
- **`.tga`**: Targa Image. Used for textures and screenshot output.
- **`.dat`**: Runtime persistent data (e.g., PunkBuster status).
- **`.vlu`**: Auxiliary value tables (Behavioral inference).

## [OPEN QUESTIONS]
- **Internal `.rfa` Compression**: Which compression算法 (Zlib, LZMA, etc.) is used within the RFA header?
- **Mesh format**: Does the engine use a standard `.max` export or a custom binary `.sm` (SimpleMesh) format?
