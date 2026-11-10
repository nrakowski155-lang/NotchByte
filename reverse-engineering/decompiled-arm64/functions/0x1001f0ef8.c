// rea decompile_all
// name: FUN_1001f0ef8
// address: 0x1001f0ef8
// body: available
// range: 0x1001f0ef8-0x1001f112f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001f0ef8(uint *param_1,uint param_2,uint param_3,long param_4)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  undefined2 uVar5;
  uint uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  uint uVar10;
  size_t sVar11;
  int iVar12;
  uint uVar13;
  
  lVar7 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_4 + 0x18),*(undefined8 *)(param_4 + 0x10),
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  lVar8 = *(long *)(lVar7 + -8);
  uVar4 = *(uint *)(lVar8 + 0x54);
  uVar6 = uVar4 - 2;
  sVar11 = *(size_t *)(lVar8 + 0x40);
  if (uVar4 < 2) {
    uVar6 = 0;
    if ((uint)sVar11 < 4) {
      uVar10 = (uint)sVar11 << 3;
      uVar10 = (~(-1 << (ulong)(uVar10 & 0x1f)) - uVar4) + 2 >> (ulong)(uVar10 & 0x1f);
      if (uVar10 < 0xffff) {
        lVar2 = 1;
        if (0xfe < uVar10) {
          lVar2 = 2;
        }
        lVar9 = 0;
        if (uVar10 != 0) {
          lVar9 = lVar2;
        }
      }
      else {
        lVar9 = 4;
      }
    }
    else {
      lVar9 = 1;
    }
    sVar11 = lVar9 + sVar11;
  }
  uVar10 = (uint)sVar11;
  if (param_3 < uVar6 || param_3 - uVar6 == 0) {
    uVar13 = 0;
  }
  else {
    uVar13 = 1;
    if (uVar10 < 4) {
      uVar1 = ((param_3 - uVar6) + ~(-1 << (ulong)(uVar10 << 3 & 0x1f)) >>
              (ulong)(uVar10 << 3 & 0x1f)) + 1;
      uVar13 = 1;
      if (0xff < uVar1) {
        uVar13 = 2;
      }
      uVar3 = 0;
      if (1 < uVar1) {
        uVar3 = uVar13;
      }
      uVar13 = 4;
      if (uVar1 >> 0x10 == 0) {
        uVar13 = uVar3;
      }
    }
  }
  if (uVar6 < param_2) {
    param_2 = ~uVar6 + param_2;
    if (uVar10 < 4) {
      iVar12 = (param_2 >> (ulong)(uVar10 << 3 & 0x1f)) + 1;
      if (uVar10 != 0) {
        uVar6 = param_2 & (-1 << (ulong)(uVar10 << 3 & 0x1f) ^ 0xffffffffU);
        _bzero(param_1,sVar11);
        uVar5 = (undefined2)uVar6;
        if (uVar10 == 3) {
          *(undefined2 *)param_1 = uVar5;
          *(char *)((long)param_1 + 2) = (char)(uVar6 >> 0x10);
        }
        else if (uVar10 == 2) {
          *(undefined2 *)param_1 = uVar5;
        }
        else {
          *(char *)param_1 = (char)param_2;
        }
      }
    }
    else {
      _bzero(param_1,sVar11);
      *param_1 = param_2;
      iVar12 = 1;
    }
    if (uVar13 < 2) {
      if (uVar13 != 0) {
        *(char *)((long)param_1 + sVar11) = (char)iVar12;
      }
    }
    else if (uVar13 == 2) {
      *(short *)((long)param_1 + sVar11) = (short)iVar12;
    }
    else {
      *(int *)((long)param_1 + sVar11) = iVar12;
    }
  }
  else {
    if (uVar13 < 2) {
      if (uVar13 != 0) {
        *(undefined1 *)((long)param_1 + sVar11) = 0;
      }
    }
    else if (uVar13 == 2) {
      *(undefined2 *)((long)param_1 + sVar11) = 0;
    }
    else {
      *(undefined4 *)((long)param_1 + sVar11) = 0;
    }
    if (param_2 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0001001f10cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(lVar8 + 0x38))(param_1,param_2 + 2,uVar4,lVar7);
      return;
    }
  }
  return;
}

