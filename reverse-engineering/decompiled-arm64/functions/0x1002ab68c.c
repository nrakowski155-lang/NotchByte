// rea decompile_all
// name: FUN_1002ab68c
// address: 0x1002ab68c
// body: available
// range: 0x1002ab68c-0x1002ab7ab inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002ab68c(uint *param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  ushort *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  ushort *puVar11;
  
  uVar5 = *param_1;
  uVar6 = param_1[1];
  uVar10 = uVar5 >> 0x10;
  uVar9 = uVar6 >> 0x10;
  iVar8 = 3;
  iVar7 = 5;
  puVar11 = (ushort *)(param_2 + 0x7e);
  while( true ) {
    do {
      uVar1 = ((uVar9 >> 5 | uVar9 << 0xb) -
              ((uVar6 & uVar10) + (uVar5 & (uVar6 & 0xffff ^ 0xffffffff)))) - (uint)*puVar11;
      uVar9 = uVar1 & 0xffff;
      uVar2 = (((uVar6 & 0xffff) << 0xd | uVar6 >> 3 & 0x1fff) -
              ((uVar10 & uVar5) + (uint)puVar11[-1])) - (uVar1 & (uVar10 ^ 0xffffffff));
      uVar6 = uVar2 & 0xffff;
      uVar3 = ((uVar10 << 0xe | uVar10 >> 2) - ((uVar1 & uVar5) + (uint)puVar11[-2])) -
              (uVar2 & (uVar5 & 0xffff ^ 0xffffffff));
      uVar10 = uVar3 & 0xffff;
      puVar4 = puVar11 + -4;
      uVar5 = ((uVar5 >> 1 & 0x7fff | (uVar5 & 0xffff) << 0xf) -
              ((uVar2 & uVar1) + (uint)puVar11[-3])) - (uVar3 & (uVar9 ^ 0xffffffff));
      iVar7 = iVar7 + -1;
      puVar11 = puVar4;
    } while (iVar7 != 0);
    iVar8 = iVar8 + -1;
    if (iVar8 == 0) break;
    iVar7 = 5;
    if (iVar8 == 2) {
      iVar7 = 6;
    }
    uVar1 = uVar1 - *(ushort *)(param_2 + (ulong)(uVar2 & 0x3f) * 2);
    uVar9 = uVar1 & 0xffff;
    uVar6 = uVar6 - *(ushort *)(param_2 + (ulong)(uVar3 & 0x3f) * 2);
    uVar10 = uVar5 & 0x3f;
    uVar5 = uVar5 - *(ushort *)(param_2 + (ulong)(uVar1 & 0x3f) * 2);
    uVar10 = uVar3 - *(ushort *)(param_2 + (ulong)uVar10 * 2) & 0xffff;
  }
  *param_1 = uVar5 & 0xffff | uVar3 * 0x10000;
  param_1[1] = uVar6 | uVar1 * 0x10000;
  return;
}

