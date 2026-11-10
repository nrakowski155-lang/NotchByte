// rea decompile_all
// name: FUN_1001d7a7c
// address: 0x1001d7a7c
// body: available
// range: 0x1001d7a7c-0x1001d7bcf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001d7a7c(uint *param_1,uint param_2,uint param_3,long param_4)

{
  size_t sVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  uint uVar7;
  
  lVar6 = *(long *)(*(long *)(param_4 + 0x10) + -8);
  uVar3 = *(uint *)(lVar6 + 0x54);
  sVar1 = (*(long *)(lVar6 + 0x40) + 7U & 0xfffffffffffffff8) + 0x19;
  if (uVar3 < param_3) {
    uVar7 = 2;
    uVar2 = uVar7;
    if ((uint)sVar1 < 4) {
      uVar2 = ((param_3 - uVar3) + 0xff >> 8) + 1;
    }
    if (0xffff < uVar2) {
      uVar7 = 4;
    }
    if (uVar2 < 0x100) {
      uVar7 = 1;
    }
    uVar4 = 0;
    if (1 < uVar2) {
      uVar4 = uVar7;
    }
  }
  else {
    uVar4 = 0;
  }
  if (uVar3 < param_2) {
    param_2 = ~uVar3 + param_2;
    _bzero(param_1,sVar1);
    iVar5 = 1;
    if ((uint)sVar1 < 4) {
      iVar5 = (param_2 >> 8) + 1;
      *(char *)param_1 = (char)param_2;
    }
    else {
      *param_1 = param_2;
    }
    if (uVar4 < 2) {
      if (uVar4 != 0) {
        *(char *)((long)param_1 + sVar1) = (char)iVar5;
      }
    }
    else if (uVar4 == 2) {
      *(short *)((long)param_1 + sVar1) = (short)iVar5;
    }
    else {
      *(int *)((long)param_1 + sVar1) = iVar5;
    }
  }
  else {
    if (uVar4 < 2) {
      if (uVar4 != 0) {
        *(undefined1 *)((long)param_1 + sVar1) = 0;
        if (param_2 == 0) {
          return;
        }
        goto LAB_1001d7b78;
      }
    }
    else if (uVar4 == 2) {
      *(undefined2 *)((long)param_1 + sVar1) = 0;
    }
    else {
      *(undefined4 *)((long)param_1 + sVar1) = 0;
    }
    if (param_2 != 0) {
LAB_1001d7b78:
                    /* WARNING: Could not recover jumptable at 0x0001001d7b90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(lVar6 + 0x38))(param_1);
      return;
    }
  }
  return;
}

