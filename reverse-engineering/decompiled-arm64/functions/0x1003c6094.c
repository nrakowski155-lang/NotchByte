// rea decompile_all
// name: FUN_1003c6094
// address: 0x1003c6094
// body: available
// range: 0x1003c6094-0x1003c620b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003c6094(undefined8 *param_1,uint *param_2,long param_3)

{
  long lVar1;
  long lVar2;
  byte bVar3;
  undefined1 uVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  uint uVar8;
  uint uVar9;
  ulong uVar10;
  uint uVar11;
  
  lVar5 = *(long *)(*(long *)(param_3 + 0x10) + -8);
  uVar7 = *(ulong *)(lVar5 + 0x40);
  lVar6 = *(long *)(*(long *)(param_3 + 0x18) + -8);
  uVar10 = *(ulong *)(lVar6 + 0x40);
  if (uVar10 <= uVar7) {
    uVar10 = uVar7;
  }
  lVar2 = 8;
  if (8 < uVar10 + 1) {
    lVar2 = uVar10 + 1;
  }
  bVar3 = *(byte *)((long)param_2 + lVar2);
  uVar8 = (uint)bVar3;
  if (1 < bVar3) {
    uVar11 = (uint)lVar2;
    uVar9 = 4;
    if (uVar11 < 4) {
      uVar9 = uVar11;
    }
    if ((int)uVar9 < 2) {
      if (uVar9 == 0) goto LAB_1003c6144;
      uVar9 = (uint)(byte)*param_2;
    }
    else if (uVar9 == 2) {
      uVar9 = (uint)(ushort)*param_2;
    }
    else if (uVar9 == 3) {
      uVar9 = (uint)(uint3)*param_2;
    }
    else {
      uVar9 = *param_2;
    }
    uVar8 = uVar9 | bVar3 - 2 << (ulong)((uVar11 & 3) << 3);
    if (3 < uVar11) {
      uVar8 = uVar9;
    }
    uVar8 = uVar8 + 2;
  }
LAB_1003c6144:
  if (uVar8 != 1) {
    uVar4 = 0;
    *param_1 = *(undefined8 *)param_2;
    goto LAB_1003c61f8;
  }
  bVar3 = *(byte *)((long)param_2 + uVar10);
  uVar8 = (uint)bVar3;
  if (1 < bVar3) {
    uVar11 = (uint)uVar10;
    uVar9 = 4;
    if (uVar11 < 4) {
      uVar9 = uVar11;
    }
    if ((int)uVar9 < 2) {
      if (uVar9 == 0) goto LAB_1003c61d0;
      uVar9 = (uint)(byte)*param_2;
    }
    else if (uVar9 == 2) {
      uVar9 = (uint)(ushort)*param_2;
    }
    else if (uVar9 == 3) {
      uVar9 = (uint)(uint3)*param_2;
    }
    else {
      uVar9 = *param_2;
    }
    uVar8 = uVar9 | bVar3 - 2 << (ulong)((uVar11 & 3) << 3);
    if (3 < uVar11) {
      uVar8 = uVar9;
    }
    uVar8 = uVar8 + 2;
  }
LAB_1003c61d0:
  lVar1 = *(long *)(param_3 + 0x18);
  if (uVar8 != 1) {
    lVar1 = *(long *)(param_3 + 0x10);
    lVar6 = lVar5;
  }
  (**(code **)(lVar6 + 0x20))(param_1,param_2,lVar1);
  *(bool *)((long)param_1 + uVar10) = uVar8 == 1;
  uVar4 = 1;
LAB_1003c61f8:
  *(undefined1 *)((long)param_1 + lVar2) = uVar4;
  return;
}

