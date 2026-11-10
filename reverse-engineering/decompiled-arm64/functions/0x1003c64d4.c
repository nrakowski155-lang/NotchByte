// rea decompile_all
// name: FUN_1003c64d4
// address: 0x1003c64d4
// body: available
// range: 0x1003c64d4-0x1003c65f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_1003c64d4(uint *param_1,uint param_2,long param_3)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  ulong uVar6;
  ulong uVar7;
  uint uVar8;
  
  uVar6 = *(ulong *)(*(long *)(*(long *)(param_3 + 0x10) + -8) + 0x40);
  uVar7 = *(ulong *)(*(long *)(*(long *)(param_3 + 0x18) + -8) + 0x40);
  if (uVar7 <= uVar6) {
    uVar7 = uVar6;
  }
  lVar3 = 8;
  if (8 < uVar7 + 1) {
    lVar3 = uVar7 + 1;
  }
  if (param_2 == 0) {
    return 0;
  }
  if (param_2 < 0xff) goto LAB_1003c65c8;
  uVar7 = lVar3 + 1;
  uVar5 = (uint)uVar7;
  uVar4 = uVar5 << 3;
  if (uVar5 < 4) {
    uVar8 = ((param_2 + ~(-1 << (ulong)(uVar4 & 0x1f))) - 0xfe >> (ulong)(uVar4 & 0x1f)) + 1;
    if (uVar8 >> 0x10 != 0) {
      uVar8 = *(uint *)((long)param_1 + uVar7);
      if (uVar8 == 0) goto LAB_1003c65c8;
      goto LAB_1003c6570;
    }
    if (0xff < uVar8) {
      uVar8 = (uint)*(ushort *)((long)param_1 + uVar7);
      if (uVar8 != 0) goto LAB_1003c6570;
      goto LAB_1003c65c8;
    }
    if (uVar8 < 2) goto LAB_1003c65c8;
  }
  uVar8 = (uint)*(byte *)((long)param_1 + uVar7);
  if (*(byte *)((long)param_1 + uVar7) == 0) {
LAB_1003c65c8:
    iVar2 = 0;
    if (1 < *(byte *)((long)param_1 + lVar3)) {
      iVar2 = (*(byte *)((long)param_1 + lVar3) ^ 0xff) + 1;
    }
    return iVar2;
  }
LAB_1003c6570:
  uVar1 = 0;
  if (uVar5 < 4) {
    uVar1 = uVar8 - 1 << (ulong)(uVar4 & 0x1f);
  }
  if (uVar5 != 0) {
    uVar4 = 4;
    if (uVar5 < 4) {
      uVar4 = uVar5;
    }
    if ((int)uVar4 < 3) {
      if (uVar4 == 1) {
        uVar7 = (ulong)(byte)*param_1;
      }
      else {
        uVar7 = (ulong)(ushort)*param_1;
      }
    }
    else if (uVar4 == 3) {
      uVar7 = (ulong)(uint3)*param_1;
    }
    else {
      uVar7 = (ulong)*param_1;
    }
  }
  return ((uint)uVar7 | uVar1) + 0xff;
}

