// rea decompile_all
// name: thunk_FUN_1001e00f0
// address: 0x1001e00ec
// body: available
// range: 0x1001e00ec-0x1001e00ef inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * thunk_FUN_1001e00f0(uint *param_1,uint *param_2,long param_3)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  byte bVar5;
  long lVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  long lVar10;
  long lVar11;
  
  if (param_1 == param_2) {
    return param_1;
  }
  lVar3 = *(long *)(param_3 + 0x10);
  lVar4 = *(long *)(param_3 + 0x18);
  lVar10 = *(long *)(lVar3 + -8);
  lVar11 = *(long *)(lVar4 + -8);
  uVar1 = *(ulong *)(lVar11 + 0x40);
  if (*(ulong *)(lVar11 + 0x40) <= *(ulong *)(lVar10 + 0x40)) {
    uVar1 = *(ulong *)(lVar10 + 0x40);
  }
  bVar5 = *(byte *)((long)param_1 + uVar1);
  uVar7 = (uint)bVar5;
  uVar9 = (uint)uVar1;
  if (1 < bVar5) {
    uVar8 = 4;
    if (uVar9 < 4) {
      uVar8 = uVar9;
    }
    if ((int)uVar8 < 2) {
      if (uVar8 == 0) goto LAB_1001e01a8;
      uVar8 = (uint)(byte)*param_1;
    }
    else if (uVar8 == 2) {
      uVar8 = (uint)(ushort)*param_1;
    }
    else if (uVar8 == 3) {
      uVar8 = (uint)(uint3)*param_1;
    }
    else {
      uVar8 = *param_1;
    }
    uVar7 = uVar8 | bVar5 - 2 << (ulong)((uVar9 & 3) << 3);
    if (3 < uVar9) {
      uVar7 = uVar8;
    }
    uVar7 = uVar7 + 2;
  }
LAB_1001e01a8:
  lVar2 = lVar4;
  lVar6 = lVar11;
  if (uVar7 != 1) {
    lVar2 = lVar3;
    lVar6 = lVar10;
  }
  (**(code **)(lVar6 + 8))(param_1,lVar2);
  bVar5 = *(byte *)((long)param_2 + uVar1);
  uVar7 = (uint)bVar5;
  if (1 < bVar5) {
    uVar8 = 4;
    if (uVar9 < 4) {
      uVar8 = uVar9;
    }
    if ((int)uVar8 < 2) {
      if (uVar8 == 0) goto LAB_1001e0234;
      uVar8 = (uint)(byte)*param_2;
    }
    else if (uVar8 == 2) {
      uVar8 = (uint)(ushort)*param_2;
    }
    else if (uVar8 == 3) {
      uVar8 = (uint)(uint3)*param_2;
    }
    else {
      uVar8 = *param_2;
    }
    uVar7 = uVar8 | bVar5 - 2 << (ulong)((uVar9 & 3) << 3);
    if (3 < uVar9) {
      uVar7 = uVar8;
    }
    uVar7 = uVar7 + 2;
  }
LAB_1001e0234:
  if (uVar7 != 1) {
    lVar4 = lVar3;
    lVar11 = lVar10;
  }
  (**(code **)(lVar11 + 0x20))(param_1,param_2,lVar4);
  *(bool *)((long)param_1 + uVar1) = uVar7 == 1;
  return param_1;
}

