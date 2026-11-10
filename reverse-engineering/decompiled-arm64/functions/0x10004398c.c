// rea decompile_all
// name: FUN_10004398c
// address: 0x10004398c
// body: available
// range: 0x10004398c-0x1000439eb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10004398c(void)

{
  AnimationKeypath AVar1;
  String keypath;
  
  AVar1 = Lottie::AnimationKeypath::typeMetadataAccessor();
  FUN_100037300(AVar1.unknown,&DAT_100782a88);
  FUN_100009074(AVar1.unknown,&DAT_100782a88);
  keypath.bridgeObject = (void *)0xe800000000000000;
  keypath.str = (char *)0x726f6c6f432e2a2a;
  Lottie::AnimationKeypath::init(keypath);
  return;
}

