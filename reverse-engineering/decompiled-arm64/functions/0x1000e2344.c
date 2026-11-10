// rea decompile_all
// name: FUN_1000e2344
// address: 0x1000e2344
// body: available
// range: 0x1000e2344-0x1000e23cf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000e2344(__int64 param_1)

{
  byte bVar1;
  char cVar2;
  char cVar3;
  undefined1 uVar4;
  Hasher HVar5;
  uint uVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined8 *unaff_x20;
  undefined8 uVar9;
  undefined1 auStack_88 [72];
  
  uVar8 = *unaff_x20;
  bVar1 = *(byte *)(unaff_x20 + 1);
  cVar2 = *(char *)((long)unaff_x20 + 9);
  cVar3 = *(char *)((long)unaff_x20 + 10);
  uVar9 = unaff_x20[2];
  uVar4 = *(undefined1 *)(unaff_x20 + 3);
  Swift::Hasher::init(param_1);
  uVar6 = 0x100;
  if (cVar2 == '\0') {
    uVar6 = 0;
  }
  uVar7 = 0x10000;
  if (cVar3 == '\0') {
    uVar7 = 0;
  }
  HVar5.unknown = auStack_88;
  FUN_1000e2108(HVar5.unknown,uVar8,uVar6 | bVar1 | uVar7,uVar9,uVar4);
  Swift::Hasher::_finalize(HVar5);
  return;
}

