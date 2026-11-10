// rea decompile_all
// name: FUN_100410b9c
// address: 0x100410b9c
// body: available
// range: 0x100410b9c-0x100410c0b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100410b9c(__int64 param_1,Hasher param_2)

{
  byte bVar1;
  Hasher HVar2;
  undefined8 uVar3;
  undefined8 *unaff_x20;
  undefined1 auStack_68 [72];
  
  uVar3 = *unaff_x20;
  bVar1 = *(byte *)(unaff_x20 + 1);
  Swift::Hasher::init(param_1);
  if ((bVar1 & 1) == 0) {
    Swift::Hasher::_combine(0,param_2);
    HVar2.unknown = auStack_68;
    FUN_10033f6ac(HVar2.unknown,uVar3);
  }
  else {
    Swift::Hasher::_combine(1,param_2);
    HVar2.unknown = auStack_68;
    FUN_10033fa48(HVar2.unknown,uVar3);
  }
  Swift::Hasher::_finalize(HVar2);
  return;
}

