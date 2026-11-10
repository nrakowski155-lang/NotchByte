// rea decompile_all
// name: FUN_1000af968
// address: 0x1000af968
// body: available
// range: 0x1000af968-0x1000afa67 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000af968(__int64 param_1)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  Hasher HVar16;
  uint uVar17;
  undefined8 uVar18;
  byte *unaff_x20;
  undefined8 uVar19;
  undefined1 auStack_b8 [72];
  
  bVar7 = *unaff_x20;
  bVar8 = unaff_x20[1];
  uVar19 = *(undefined8 *)(unaff_x20 + 8);
  uVar18 = *(undefined8 *)(unaff_x20 + 0x10);
  bVar9 = unaff_x20[0x18];
  bVar10 = unaff_x20[0x19];
  bVar11 = unaff_x20[0x1a];
  bVar12 = unaff_x20[0x1b];
  bVar13 = unaff_x20[0x1c];
  bVar14 = unaff_x20[0x1d];
  bVar15 = unaff_x20[0x1e];
  Swift::Hasher::init(param_1);
  uVar17 = 0x100;
  if ((bVar8 & 1) == 0) {
    uVar17 = 0;
  }
  uVar1 = 0x100;
  if ((bVar10 & 1) == 0) {
    uVar1 = 0;
  }
  uVar2 = 0x10000;
  if ((bVar11 & 1) == 0) {
    uVar2 = 0;
  }
  uVar3 = 0x1000000;
  if ((bVar12 & 1) == 0) {
    uVar3 = 0;
  }
  uVar4 = 0x100000000;
  if ((bVar13 & 1) == 0) {
    uVar4 = 0;
  }
  uVar5 = 0x10000000000;
  if ((bVar14 & 1) == 0) {
    uVar5 = 0;
  }
  uVar6 = 0x1000000000000;
  if ((bVar15 & 1) == 0) {
    uVar6 = 0;
  }
  HVar16.unknown = auStack_b8;
  FUN_1000af55c(uVar19,HVar16.unknown,uVar17 | bVar7 & 1,uVar18,
                uVar1 | (ulong)bVar9 & 1 | uVar2 | uVar3 | uVar4 | uVar5 | uVar6);
  Swift::Hasher::_finalize(HVar16);
  return;
}

