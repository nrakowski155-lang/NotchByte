// rea decompile_all
// name: FUN_1003c5dc8
// address: 0x1003c5dc8
// body: available
// range: 0x1003c5dc8-0x1003c6093 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_1003c5dc8(uint *param_1,uint *param_2,long param_3)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  byte bVar5;
  long lVar6;
  code *pcVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  long lVar12;
  long lVar13;
  
  if (param_1 == param_2) {
    return param_1;
  }
  lVar3 = *(long *)(param_3 + 0x10);
  lVar4 = *(long *)(param_3 + 0x18);
  lVar12 = *(long *)(lVar3 + -8);
  lVar13 = *(long *)(lVar4 + -8);
  uVar1 = *(ulong *)(lVar13 + 0x40);
  if (*(ulong *)(lVar13 + 0x40) <= *(ulong *)(lVar12 + 0x40)) {
    uVar1 = *(ulong *)(lVar12 + 0x40);
  }
  lVar2 = 8;
  if (8 < uVar1 + 1) {
    lVar2 = uVar1 + 1;
  }
  bVar5 = *(byte *)((long)param_1 + lVar2);
  uVar8 = (uint)bVar5;
  uVar11 = (uint)lVar2;
  if (1 < bVar5) {
    uVar9 = 4;
    if (uVar11 < 4) {
      uVar9 = uVar11;
    }
    if ((int)uVar9 < 2) {
      if (uVar9 == 0) goto LAB_1003c5e94;
      uVar9 = (uint)(byte)*param_1;
    }
    else if (uVar9 == 2) {
      uVar9 = (uint)(ushort)*param_1;
    }
    else if (uVar9 == 3) {
      uVar9 = (uint)(uint3)*param_1;
    }
    else {
      uVar9 = *param_1;
    }
    uVar8 = uVar9 | bVar5 - 2 << (ulong)((uVar11 & 3) << 3);
    if (3 < uVar11) {
      uVar8 = uVar9;
    }
    uVar8 = uVar8 + 2;
  }
LAB_1003c5e94:
  uVar9 = (uint)uVar1;
  if (uVar8 == 1) {
    bVar5 = *(byte *)((long)param_1 + uVar1);
    uVar8 = (uint)bVar5;
    if (1 < bVar5) {
      uVar10 = 4;
      if (uVar9 < 4) {
        uVar10 = uVar9;
      }
      if ((int)uVar10 < 2) {
        if (uVar10 == 0) goto LAB_1003c5f1c;
        uVar10 = (uint)(byte)*param_1;
      }
      else if (uVar10 == 2) {
        uVar10 = (uint)(ushort)*param_1;
      }
      else if (uVar10 == 3) {
        uVar10 = (uint)(uint3)*param_1;
      }
      else {
        uVar10 = *param_1;
      }
      uVar8 = uVar10 | bVar5 - 2 << (ulong)((uVar9 & 3) << 3);
      if (3 < uVar9) {
        uVar8 = uVar10;
      }
      uVar8 = uVar8 + 2;
    }
LAB_1003c5f1c:
    if (uVar8 == 1) {
      pcVar7 = *(code **)(lVar13 + 8);
      lVar6 = lVar4;
    }
    else {
      pcVar7 = *(code **)(lVar12 + 8);
      lVar6 = lVar3;
    }
    (*pcVar7)(param_1,lVar6);
  }
  else {
    _swift_bridgeObjectRelease(*(undefined8 *)param_1);
  }
  bVar5 = *(byte *)((long)param_2 + lVar2);
  uVar8 = (uint)bVar5;
  if (1 < bVar5) {
    uVar10 = 4;
    if (uVar11 < 4) {
      uVar10 = uVar11;
    }
    if ((int)uVar10 < 2) {
      if (uVar10 == 0) goto LAB_1003c5fb8;
      uVar10 = (uint)(byte)*param_2;
    }
    else if (uVar10 == 2) {
      uVar10 = (uint)(ushort)*param_2;
    }
    else if (uVar10 == 3) {
      uVar10 = (uint)(uint3)*param_2;
    }
    else {
      uVar10 = *param_2;
    }
    uVar8 = uVar10 | bVar5 - 2 << (ulong)((uVar11 & 3) << 3);
    if (3 < uVar11) {
      uVar8 = uVar10;
    }
    uVar8 = uVar8 + 2;
  }
LAB_1003c5fb8:
  if (uVar8 != 1) {
    *(undefined8 *)param_1 = *(undefined8 *)param_2;
    *(byte *)((long)param_1 + lVar2) = 0;
    _swift_bridgeObjectRetain();
    return param_1;
  }
  bVar5 = *(byte *)((long)param_2 + uVar1);
  uVar8 = (uint)bVar5;
  if (1 < bVar5) {
    uVar11 = 4;
    if (uVar9 < 4) {
      uVar11 = uVar9;
    }
    if ((int)uVar11 < 2) {
      if (uVar11 == 0) goto LAB_1003c6048;
      uVar11 = (uint)(byte)*param_2;
    }
    else if (uVar11 == 2) {
      uVar11 = (uint)(ushort)*param_2;
    }
    else if (uVar11 == 3) {
      uVar11 = (uint)(uint3)*param_2;
    }
    else {
      uVar11 = *param_2;
    }
    uVar8 = uVar11 | bVar5 - 2 << (ulong)((uVar9 & 3) << 3);
    if (3 < uVar9) {
      uVar8 = uVar11;
    }
    uVar8 = uVar8 + 2;
  }
LAB_1003c6048:
  if (uVar8 != 1) {
    lVar4 = lVar3;
    lVar13 = lVar12;
  }
  (**(code **)(lVar13 + 0x10))(param_1,param_2,lVar4);
  *(bool *)((long)param_1 + uVar1) = uVar8 == 1;
  *(byte *)((long)param_1 + lVar2) = 1;
  return param_1;
}

