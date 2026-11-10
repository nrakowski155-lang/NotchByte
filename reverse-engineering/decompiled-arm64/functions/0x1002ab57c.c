// rea decompile_all
// name: FUN_1002ab57c
// address: 0x1002ab57c
// body: available
// range: 0x1002ab57c-0x1002ab68b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002ab57c(uint *param_1,ushort *param_2)

{
  ushort *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  ushort *puVar16;
  
  uVar13 = *param_1;
  uVar15 = param_1[1];
  uVar14 = uVar13 >> 0x10;
  uVar11 = uVar15 >> 0x10;
  iVar12 = 3;
  iVar10 = 5;
  puVar16 = param_2;
  while( true ) {
    do {
      uVar13 = (uint)*puVar16 + (uVar14 & (uVar11 ^ 0xffffffff)) + uVar13 + (uVar11 & uVar15);
      uVar3 = uVar13 >> 0xf & 1;
      uVar7 = (uVar13 & 0xffff) << 1;
      uVar13 = uVar3 | uVar7;
      uVar14 = (uint)puVar16[1] + (uVar13 & uVar11) + (uVar15 & (uVar13 ^ 0xffffffff)) + uVar14;
      uVar4 = uVar14 >> 0xe & 3;
      uVar8 = (uVar14 & 0xffff) << 2;
      uVar14 = uVar4 | uVar8;
      uVar15 = (uint)puVar16[2] + (uVar13 & uVar14) + (uVar11 & (uVar14 ^ 0xffffffff)) + uVar15;
      uVar5 = uVar15 >> 0xd & 7;
      uVar9 = (uVar15 & 0xffff) << 3;
      uVar15 = uVar5 | uVar9;
      puVar1 = puVar16 + 4;
      uVar11 = (uint)puVar16[3] + (uVar14 & uVar15) + (uVar13 & (uVar15 ^ 0xffffffff)) + uVar11;
      uVar6 = uVar11 >> 0xb & 0x1f;
      uVar2 = (uVar11 & 0xffff) << 5;
      uVar11 = uVar6 | uVar2;
      iVar10 = iVar10 + -1;
      puVar16 = puVar1;
    } while (iVar10 != 0);
    uVar13 = uVar3 | uVar7 & 0xffff;
    uVar15 = uVar5 | uVar9 & 0xffff;
    iVar12 = iVar12 + -1;
    if (iVar12 == 0) break;
    iVar10 = 5;
    if (iVar12 == 2) {
      iVar10 = 6;
    }
    uVar13 = uVar13 + param_2[uVar6 | uVar2 & 0x3f];
    uVar14 = (uVar4 | uVar8 & 0xffff) + (uint)param_2[uVar13 & 0x3f];
    uVar15 = uVar15 + param_2[uVar14 & 0x3f];
    uVar11 = uVar11 + param_2[uVar15 & 0x3f];
  }
  *param_1 = uVar13 | uVar14 << 0x10;
  param_1[1] = uVar15 | uVar11 << 0x10;
  return;
}

