// rea decompile_all
// name: FUN_1002023f8
// address: 0x1002023f8
// body: available
// range: 0x1002023f8-0x1002026c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002023f8(uint *param_1,undefined8 param_2,uint param_3,long param_4)

{
  size_t sVar1;
  uint uVar2;
  uint uVar3;
  undefined2 uVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  ulong *puVar8;
  ulong uVar9;
  uint uVar10;
  ulong uVar11;
  int iVar12;
  long lVar13;
  long lVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  long lVar18;
  long lVar19;
  
  lVar14 = *(long *)(param_4 + 0x10);
  lVar13 = *(long *)(lVar14 + -8);
  uVar3 = *(uint *)(lVar13 + 0x54);
  uVar2 = uVar3;
  if (uVar3 < 0x80000000) {
    uVar2 = 0x7fffffff;
  }
  lVar18 = *(long *)(param_4 + 0x20);
  lVar5 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(lVar18 + 8),lVar14,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  lVar19 = *(long *)(lVar5 + -8);
  uVar7 = *(ulong *)(lVar19 + 0x40);
  lVar5 = *(long *)(*(long *)(param_4 + 0x18) + -8);
  uVar9 = *(ulong *)(lVar5 + 0x40);
  if (uVar9 <= uVar7) {
    uVar9 = uVar7;
  }
  lVar6 = 0;
  _swift_getAssociatedTypeWitness
            (0,lVar18,lVar14,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar18 = *(long *)(lVar13 + 0x40);
  uVar11 = (ulong)(*(byte *)(lVar5 + 0x50) | *(byte *)(lVar19 + 0x50));
  uVar7 = (ulong)*(byte *)(*(long *)(lVar6 + -8) + 0x50);
  sVar1 = *(long *)(*(long *)(lVar6 + -8) + 0x40) +
          (uVar9 + uVar7 +
           ((lVar18 + 7U & 0xfffffffffffffff8) + uVar11 + 0x10 & (uVar11 ^ 0xffffffffffffffff)) + 1
          & (uVar7 ^ 0xffffffffffffffff)) + 1;
  uVar16 = (uint)sVar1;
  if (param_3 < uVar2 || param_3 - uVar2 == 0) {
    uVar17 = 0;
  }
  else if (uVar16 < 4) {
    uVar15 = ((param_3 - uVar2) + ~(-1 << (ulong)(uVar16 << 3 & 0x1f)) >>
             (ulong)(uVar16 << 3 & 0x1f)) + 1;
    if (uVar15 >> 0x10 == 0) {
      uVar10 = 1;
      if (0xff < uVar15) {
        uVar10 = 2;
      }
      uVar17 = 0;
      if (1 < uVar15) {
        uVar17 = uVar10;
      }
    }
    else {
      uVar17 = 4;
    }
  }
  else {
    uVar17 = 1;
  }
  uVar15 = (uint)param_2;
  if (uVar2 < uVar15) {
    uVar15 = ~uVar2 + uVar15;
    if (uVar16 < 4) {
      iVar12 = (uVar15 >> (ulong)(uVar16 << 3 & 0x1f)) + 1;
      if (uVar16 != 0) {
        uVar2 = uVar15 & (-1 << (ulong)(uVar16 << 3 & 0x1f) ^ 0xffffffffU);
        _bzero(param_1,sVar1);
        uVar4 = (undefined2)uVar2;
        if (uVar16 == 3) {
          *(undefined2 *)param_1 = uVar4;
          *(char *)((long)param_1 + 2) = (char)(uVar2 >> 0x10);
        }
        else if (uVar16 == 2) {
          *(undefined2 *)param_1 = uVar4;
        }
        else {
          *(char *)param_1 = (char)uVar15;
        }
      }
    }
    else {
      _bzero(param_1,sVar1);
      *param_1 = uVar15;
      iVar12 = 1;
    }
    if (uVar17 < 2) {
      if (uVar17 != 0) {
        *(char *)((long)param_1 + sVar1) = (char)iVar12;
      }
    }
    else if (uVar17 == 2) {
      *(short *)((long)param_1 + sVar1) = (short)iVar12;
    }
    else {
      *(int *)((long)param_1 + sVar1) = iVar12;
    }
  }
  else {
    if (uVar17 < 2) {
      if (uVar17 != 0) {
        *(undefined1 *)((long)param_1 + sVar1) = 0;
      }
    }
    else if (uVar17 == 2) {
      *(undefined2 *)((long)param_1 + sVar1) = 0;
    }
    else {
      *(undefined4 *)((long)param_1 + sVar1) = 0;
    }
    if (uVar15 != 0) {
      if (0x7ffffffe < uVar3) {
                    /* WARNING: Could not recover jumptable at 0x000100202628. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(lVar13 + 0x38))(param_1,param_2,uVar3,lVar14);
        return;
      }
      puVar8 = (ulong *)((long)param_1 + lVar18 + 7 & 0xfffffffffffffff8);
      if ((int)uVar15 < 0) {
        *puVar8 = (ulong)(uVar15 & 0x7fffffff);
        puVar8[1] = 0;
      }
      else {
        *puVar8 = (ulong)(uVar15 - 1);
      }
    }
  }
  return;
}

