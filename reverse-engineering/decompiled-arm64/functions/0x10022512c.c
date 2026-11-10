// rea decompile_all
// name: FUN_10022512c
// address: 0x10022512c
// body: available
// range: 0x10022512c-0x100225297 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10022512c(int *param_1,undefined8 param_2,uint param_3,long param_4)

{
  size_t sVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  
  lVar4 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_4 + 0x18),*(undefined8 *)(param_4 + 0x10),
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar5 = *(long *)(lVar4 + -8);
  uVar3 = *(uint *)(lVar5 + 0x54);
  sVar1 = (*(long *)(lVar5 + 0x40) +
           (*(long *)(lVar5 + 0x40) + (ulong)*(byte *)(lVar5 + 0x50) &
           ((ulong)*(byte *)(lVar5 + 0x50) ^ 0xffffffffffffffff)) + 7 & 0xfffffffffffffff8) + 0x10;
  uVar8 = (uint)param_2;
  if (uVar3 < param_3) {
    uVar7 = 2;
    uVar2 = uVar7;
    if ((int)sVar1 == 0) {
      uVar2 = (param_3 - uVar3) + 1;
    }
    if (0xffff < uVar2) {
      uVar7 = 4;
    }
    if (uVar2 < 0x100) {
      uVar7 = 1;
    }
    uVar9 = 0;
    if (1 < uVar2) {
      uVar9 = uVar7;
    }
    iVar6 = uVar8 - uVar3;
    if (uVar3 <= uVar8 && iVar6 != 0) {
LAB_1002251fc:
      if ((int)sVar1 != 0) {
        iVar6 = 1;
        _bzero(param_1,sVar1);
        *param_1 = ~uVar3 + uVar8;
      }
      if (uVar9 < 2) {
        if (uVar9 == 0) {
          return;
        }
        *(char *)((long)param_1 + sVar1) = (char)iVar6;
        return;
      }
      if (uVar9 == 2) {
        *(short *)((long)param_1 + sVar1) = (short)iVar6;
        return;
      }
      *(int *)((long)param_1 + sVar1) = iVar6;
      return;
    }
  }
  else {
    uVar9 = 0;
    iVar6 = uVar8 - uVar3;
    if (uVar3 <= uVar8 && iVar6 != 0) goto LAB_1002251fc;
  }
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
  if (uVar8 == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000100225260. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(lVar5 + 0x38))(param_1,param_2,uVar3,lVar4);
  return;
}

