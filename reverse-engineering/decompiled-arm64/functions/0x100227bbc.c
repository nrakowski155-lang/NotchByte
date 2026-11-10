// rea decompile_all
// name: FUN_100227bbc
// address: 0x100227bbc
// body: available
// range: 0x100227bbc-0x100227d8f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100227bbc(uint *param_1,undefined8 param_2,uint param_3,long param_4)

{
  uint uVar1;
  undefined2 uVar2;
  long lVar3;
  long lVar4;
  uint uVar5;
  uint uVar6;
  size_t sVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  
  lVar3 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_4 + 0x18),*(undefined8 *)(param_4 + 0x10),
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar4 = *(long *)(lVar3 + -8);
  uVar1 = *(uint *)(lVar4 + 0x54);
  sVar7 = *(size_t *)(lVar4 + 0x40);
  uVar6 = (uint)sVar7;
  if (param_3 < uVar1 || param_3 - uVar1 == 0) {
    uVar10 = 0;
  }
  else if (uVar6 < 4) {
    uVar8 = ((param_3 - uVar1) + ~(-1 << (ulong)(uVar6 << 3 & 0x1f)) >> (ulong)(uVar6 << 3 & 0x1f))
            + 1;
    if (uVar8 >> 0x10 == 0) {
      uVar5 = 1;
      if (0xff < uVar8) {
        uVar5 = 2;
      }
      uVar10 = 0;
      if (1 < uVar8) {
        uVar10 = uVar5;
      }
    }
    else {
      uVar10 = 4;
    }
  }
  else {
    uVar10 = 1;
  }
  uVar8 = (uint)param_2;
  if (uVar1 < uVar8) {
    uVar8 = ~uVar1 + uVar8;
    if (uVar6 < 4) {
      iVar9 = (uVar8 >> (ulong)(uVar6 << 3 & 0x1f)) + 1;
      if (uVar6 != 0) {
        uVar1 = uVar8 & (-1 << (ulong)(uVar6 << 3 & 0x1f) ^ 0xffffffffU);
        _bzero(param_1,sVar7);
        uVar2 = (undefined2)uVar1;
        if (uVar6 == 3) {
          *(undefined2 *)param_1 = uVar2;
          *(char *)((long)param_1 + 2) = (char)(uVar1 >> 0x10);
        }
        else if (uVar6 == 2) {
          *(undefined2 *)param_1 = uVar2;
        }
        else {
          *(char *)param_1 = (char)uVar8;
        }
      }
    }
    else {
      _bzero(param_1,sVar7);
      *param_1 = uVar8;
      iVar9 = 1;
    }
    if (uVar10 < 2) {
      if (uVar10 != 0) {
        *(char *)((long)param_1 + sVar7) = (char)iVar9;
      }
    }
    else if (uVar10 == 2) {
      *(short *)((long)param_1 + sVar7) = (short)iVar9;
    }
    else {
      *(int *)((long)param_1 + sVar7) = iVar9;
    }
  }
  else {
    if (uVar10 < 2) {
      if (uVar10 != 0) {
        *(undefined1 *)((long)param_1 + sVar7) = 0;
      }
    }
    else if (uVar10 == 2) {
      *(undefined2 *)((long)param_1 + sVar7) = 0;
    }
    else {
      *(undefined4 *)((long)param_1 + sVar7) = 0;
    }
    if (uVar8 != 0) {
                    /* WARNING: Could not recover jumptable at 0x000100227d24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(lVar4 + 0x38))(param_1,param_2,uVar1,lVar3);
      return;
    }
  }
  return;
}

