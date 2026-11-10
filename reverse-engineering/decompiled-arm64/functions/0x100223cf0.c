// rea decompile_all
// name: FUN_100223cf0
// address: 0x100223cf0
// body: available
// range: 0x100223cf0-0x100223e93 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100223cf0(int *param_1,undefined8 param_2,uint param_3,long param_4)

{
  size_t sVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  ulong *puVar7;
  long lVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  
  lVar5 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_4 + 0x18),*(undefined8 *)(param_4 + 0x10),
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
  lVar6 = *(long *)(lVar5 + -8);
  uVar4 = *(uint *)(lVar6 + 0x54);
  uVar2 = uVar4;
  if (uVar4 < 0x80000000) {
    uVar2 = 0x7fffffff;
  }
  lVar8 = *(long *)(lVar6 + 0x40);
  sVar1 = (lVar8 + 7U & 0xfffffffffffffff8) + 0x30;
  uVar11 = (uint)param_2;
  if (uVar2 < param_3) {
    uVar10 = 2;
    uVar3 = uVar10;
    if ((int)sVar1 == 0) {
      uVar3 = (param_3 - uVar2) + 1;
    }
    if (0xffff < uVar3) {
      uVar10 = 4;
    }
    if (uVar3 < 0x100) {
      uVar10 = 1;
    }
    uVar12 = 0;
    if (1 < uVar3) {
      uVar12 = uVar10;
    }
    iVar9 = uVar11 - uVar2;
    if (uVar2 <= uVar11 && iVar9 != 0) {
LAB_100223dc4:
      if ((int)sVar1 != 0) {
        iVar9 = 1;
        _bzero(param_1,sVar1);
        *param_1 = ~uVar2 + uVar11;
      }
      if (uVar12 < 2) {
        if (uVar12 == 0) {
          return;
        }
        *(char *)((long)param_1 + sVar1) = (char)iVar9;
        return;
      }
      if (uVar12 == 2) {
        *(short *)((long)param_1 + sVar1) = (short)iVar9;
        return;
      }
      *(int *)((long)param_1 + sVar1) = iVar9;
      return;
    }
  }
  else {
    uVar12 = 0;
    iVar9 = uVar11 - uVar2;
    if (uVar2 <= uVar11 && iVar9 != 0) goto LAB_100223dc4;
  }
  if (uVar12 < 2) {
    if (uVar12 != 0) {
      *(undefined1 *)((long)param_1 + sVar1) = 0;
    }
  }
  else if (uVar12 == 2) {
    *(undefined2 *)((long)param_1 + sVar1) = 0;
  }
  else {
    *(undefined4 *)((long)param_1 + sVar1) = 0;
  }
  if (uVar11 != 0) {
    if (0x7ffffffe < uVar4) {
                    /* WARNING: Could not recover jumptable at 0x000100223e34. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(lVar6 + 0x38))(param_1,param_2,uVar4,lVar5);
      return;
    }
    puVar7 = (ulong *)((long)param_1 + lVar8 + 7 & 0xfffffffffffffff8);
    if ((int)uVar11 < 0) {
      *puVar7 = (ulong)(uVar11 & 0x7fffffff);
      puVar7[1] = 0;
    }
    else {
      *puVar7 = (ulong)(uVar11 - 1);
    }
  }
  return;
}

