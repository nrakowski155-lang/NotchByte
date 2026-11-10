// rea decompile_all
// name: FUN_1003c65f4
// address: 0x1003c65f4
// body: available
// range: 0x1003c65f4-0x1003c67af inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003c65f4(uint *param_1,uint param_2,uint param_3,long param_4)

{
  size_t sVar1;
  uint uVar2;
  long lVar3;
  undefined2 uVar4;
  ulong uVar5;
  ulong uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  
  uVar5 = *(ulong *)(*(long *)(*(long *)(param_4 + 0x10) + -8) + 0x40);
  uVar6 = *(ulong *)(*(long *)(*(long *)(param_4 + 0x18) + -8) + 0x40);
  if (uVar6 <= uVar5) {
    uVar6 = uVar5;
  }
  lVar3 = 8;
  if (8 < uVar6 + 1) {
    lVar3 = uVar6 + 1;
  }
  sVar1 = lVar3 + 1;
  uVar8 = (uint)sVar1;
  if (param_3 < 0xff) {
    uVar9 = 0;
  }
  else if (uVar8 < 4) {
    uVar2 = ((param_3 + ~(-1 << (ulong)(uVar8 << 3 & 0x1f))) - 0xfe >> (ulong)(uVar8 << 3 & 0x1f)) +
            1;
    if (uVar2 >> 0x10 == 0) {
      uVar7 = 1;
      if (0xff < uVar2) {
        uVar7 = 2;
      }
      uVar9 = 0;
      if (1 < uVar2) {
        uVar9 = uVar7;
      }
    }
    else {
      uVar9 = 4;
    }
  }
  else {
    uVar9 = 1;
  }
  if (param_2 < 0xff) {
    if (uVar9 < 2) {
      if (uVar9 != 0) {
        *(undefined1 *)((long)param_1 + sVar1) = 0;
      }
    }
    else if (uVar9 == 2) {
      *(undefined2 *)((long)param_1 + sVar1) = 0;
    }
    else {
      *(undefined4 *)((long)param_1 + sVar1) = 0;
    }
    if (param_2 != 0) {
      *(char *)((long)param_1 + lVar3) = -(char)param_2;
    }
  }
  else {
    param_2 = param_2 - 0xff;
    if (uVar8 < 4) {
      iVar10 = (param_2 >> (ulong)(uVar8 << 3 & 0x1f)) + 1;
      if (uVar8 != 0) {
        uVar2 = param_2 & (-1 << (ulong)(uVar8 << 3 & 0x1f) ^ 0xffffffffU);
        _bzero(param_1,sVar1);
        uVar4 = (undefined2)uVar2;
        if (uVar8 == 3) {
          *(undefined2 *)param_1 = uVar4;
          *(char *)((long)param_1 + 2) = (char)(uVar2 >> 0x10);
        }
        else if (uVar8 == 2) {
          *(undefined2 *)param_1 = uVar4;
        }
        else {
          *(char *)param_1 = (char)param_2;
        }
      }
    }
    else {
      _bzero(param_1,sVar1);
      *param_1 = param_2;
      iVar10 = 1;
    }
    if (uVar9 < 2) {
      if (uVar9 != 0) {
        *(char *)((long)param_1 + sVar1) = (char)iVar10;
      }
    }
    else if (uVar9 == 2) {
      *(short *)((long)param_1 + sVar1) = (short)iVar10;
    }
    else {
      *(int *)((long)param_1 + sVar1) = iVar10;
    }
  }
  return;
}

