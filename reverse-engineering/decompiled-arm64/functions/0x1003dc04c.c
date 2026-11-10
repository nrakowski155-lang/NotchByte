// rea decompile_all
// name: FUN_1003dc04c
// address: 0x1003dc04c
// body: available
// range: 0x1003dc04c-0x1003dc21f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003dc04c(uint *param_1,uint param_2,uint param_3,long param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined2 uVar4;
  uint uVar5;
  long lVar6;
  uint uVar7;
  size_t sVar8;
  uint uVar9;
  int iVar10;
  
  lVar6 = *(long *)(*(long *)(param_4 + 0x10) + -8);
  uVar3 = *(uint *)(lVar6 + 0x54);
  uVar2 = 0;
  if (uVar3 != 0) {
    uVar2 = uVar3 - 1;
  }
  sVar8 = *(size_t *)(lVar6 + 0x40);
  if (uVar3 == 0) {
    sVar8 = sVar8 + 1;
  }
  uVar9 = (uint)sVar8;
  uVar5 = 0;
  if (uVar2 <= param_3 && param_3 - uVar2 != 0) {
    if (uVar9 < 4) {
      uVar1 = ((param_3 - uVar2) + ~(-1 << (ulong)(uVar9 << 3 & 0x1f)) >> (ulong)(uVar9 << 3 & 0x1f)
              ) + 1;
      if ((uVar1 & 0xffff0000) == 0) {
        uVar7 = 1;
        if (0xff < uVar1) {
          uVar7 = 2;
        }
        uVar5 = 0;
        if (1 < uVar1) {
          uVar5 = uVar7;
        }
      }
      else {
        uVar5 = 4;
      }
    }
    else {
      uVar5 = 1;
    }
  }
  if (uVar2 < param_2) {
    param_2 = ~uVar2 + param_2;
    if (uVar9 < 4) {
      iVar10 = (param_2 >> (ulong)(uVar9 << 3 & 0x1f)) + 1;
      if (uVar9 != 0) {
        uVar2 = param_2 & (-1 << (ulong)(uVar9 << 3 & 0x1f) ^ 0xffffffffU);
        _bzero(param_1,sVar8);
        uVar4 = (undefined2)uVar2;
        if (uVar9 == 3) {
          *(undefined2 *)param_1 = uVar4;
          *(char *)((long)param_1 + 2) = (char)(uVar2 >> 0x10);
        }
        else if (uVar9 == 2) {
          *(undefined2 *)param_1 = uVar4;
        }
        else {
          *(char *)param_1 = (char)param_2;
        }
      }
    }
    else {
      _bzero(param_1,sVar8);
      *param_1 = param_2;
      iVar10 = 1;
    }
    if (uVar5 < 2) {
      if (uVar5 != 0) {
        *(char *)((long)param_1 + sVar8) = (char)iVar10;
      }
    }
    else if (uVar5 == 2) {
      *(short *)((long)param_1 + sVar8) = (short)iVar10;
    }
    else {
      *(int *)((long)param_1 + sVar8) = iVar10;
    }
  }
  else {
    if (uVar5 < 2) {
      if (uVar5 != 0) {
        *(undefined1 *)((long)param_1 + sVar8) = 0;
      }
    }
    else if (uVar5 == 2) {
      *(undefined2 *)((long)param_1 + sVar8) = 0;
    }
    else {
      *(undefined4 *)((long)param_1 + sVar8) = 0;
    }
    if ((param_2 != 0) && (1 < uVar3)) {
                    /* WARNING: Could not recover jumptable at 0x0001003dc1bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(lVar6 + 0x38))(param_1,param_2 + 1);
      return;
    }
  }
  return;
}

