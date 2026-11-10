// rea decompile_all
// name: FUN_1003c5938
// address: 0x1003c5938
// body: available
// range: 0x1003c5938-0x1003c5aff inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_1003c5938(long *param_1,uint *param_2,long param_3)

{
  long lVar1;
  long lVar2;
  byte bVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  
  lVar5 = *(long *)(*(long *)(param_3 + 0x10) + -8);
  lVar6 = *(long *)(*(long *)(param_3 + 0x18) + -8);
  uVar4 = *(ulong *)(lVar6 + 0x40);
  if (*(ulong *)(lVar6 + 0x40) <= *(ulong *)(lVar5 + 0x40)) {
    uVar4 = *(ulong *)(lVar5 + 0x40);
  }
  lVar2 = 8;
  if (8 < uVar4 + 1) {
    lVar2 = uVar4 + 1;
  }
  uVar7 = *(uint *)(lVar6 + 0x50) | *(uint *)(lVar5 + 0x50);
  if ((uVar7 & 0x1000f8) != 0 || 0x18 < lVar2 + 1U) {
    uVar4 = (ulong)(uVar7 & 0xf8 | 7);
    lVar6 = *(long *)param_2;
    *param_1 = lVar6;
    _swift_retain();
    return (long *)(lVar6 + (uVar4 + 0x10 & (uVar4 ^ 0xffffffffffffffff)));
  }
  bVar3 = *(byte *)((long)param_2 + lVar2);
  uVar7 = (uint)bVar3;
  if (1 < bVar3) {
    uVar9 = (uint)lVar2;
    uVar8 = 4;
    if (uVar9 < 4) {
      uVar8 = uVar9;
    }
    if ((int)uVar8 < 2) {
      if (uVar8 == 0) goto LAB_1003c5a34;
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
    uVar7 = uVar8 | bVar3 - 2 << (ulong)((uVar9 & 3) << 3);
    if (3 < uVar9) {
      uVar7 = uVar8;
    }
    uVar7 = uVar7 + 2;
  }
LAB_1003c5a34:
  if (uVar7 != 1) {
    *param_1 = *(long *)param_2;
    *(undefined1 *)((long)param_1 + lVar2) = 0;
    _swift_bridgeObjectRetain();
    return param_1;
  }
  bVar3 = *(byte *)((long)param_2 + uVar4);
  uVar7 = (uint)bVar3;
  if (1 < bVar3) {
    uVar9 = (uint)uVar4;
    uVar8 = 4;
    if (uVar9 < 4) {
      uVar8 = uVar9;
    }
    if ((int)uVar8 < 2) {
      if (uVar8 == 0) goto LAB_1003c5ac4;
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
    uVar7 = uVar8 | bVar3 - 2 << (ulong)((uVar9 & 3) << 3);
    if (3 < uVar9) {
      uVar7 = uVar8;
    }
    uVar7 = uVar7 + 2;
  }
LAB_1003c5ac4:
  lVar1 = *(long *)(param_3 + 0x18);
  if (uVar7 != 1) {
    lVar1 = *(long *)(param_3 + 0x10);
    lVar6 = lVar5;
  }
  (**(code **)(lVar6 + 0x10))(param_1,param_2,lVar1);
  *(bool *)((long)param_1 + uVar4) = uVar7 == 1;
  *(undefined1 *)((long)param_1 + lVar2) = 1;
  return param_1;
}

