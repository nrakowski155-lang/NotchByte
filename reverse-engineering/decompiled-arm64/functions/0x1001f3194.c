// rea decompile_all
// name: FUN_1001f3194
// address: 0x1001f3194
// body: available
// range: 0x1001f3194-0x1001f3423 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001f3194(uint *param_1,undefined8 param_2,uint param_3,long param_4)

{
  size_t sVar1;
  uint uVar2;
  uint uVar3;
  undefined2 uVar4;
  undefined *puVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  ulong *puVar9;
  ulong uVar10;
  uint uVar11;
  uint uVar12;
  undefined8 uVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  undefined8 uVar17;
  long lVar18;
  
  puVar5 = PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548;
  uVar13 = *(undefined8 *)(param_4 + 0x20);
  uVar17 = *(undefined8 *)(param_4 + 0x10);
  lVar6 = 0;
  _swift_getAssociatedTypeWitness
            (0,uVar13,uVar17,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
  lVar18 = *(long *)(lVar6 + -8);
  uVar3 = *(uint *)(lVar18 + 0x54);
  uVar2 = uVar3;
  if (uVar3 < 0x80000000) {
    uVar2 = 0x7fffffff;
  }
  lVar7 = 0;
  _swift_getAssociatedTypeWitness
            (0,uVar13,uVar17,puVar5,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  lVar8 = *(long *)(lVar18 + 0x40);
  uVar10 = (ulong)*(byte *)(*(long *)(lVar7 + -8) + 0x50);
  sVar1 = *(long *)(*(long *)(lVar7 + -8) + 0x40) +
          (uVar10 + (lVar8 + 7U & 0xfffffffffffffff8) + 0x20 & (uVar10 ^ 0xffffffffffffffff)) + 1;
  uVar12 = (uint)sVar1;
  if (param_3 < uVar2 || param_3 - uVar2 == 0) {
    uVar16 = 0;
  }
  else if (uVar12 < 4) {
    uVar14 = ((param_3 - uVar2) + ~(-1 << (ulong)(uVar12 << 3 & 0x1f)) >>
             (ulong)(uVar12 << 3 & 0x1f)) + 1;
    if (uVar14 >> 0x10 == 0) {
      uVar11 = 1;
      if (0xff < uVar14) {
        uVar11 = 2;
      }
      uVar16 = 0;
      if (1 < uVar14) {
        uVar16 = uVar11;
      }
    }
    else {
      uVar16 = 4;
    }
  }
  else {
    uVar16 = 1;
  }
  uVar14 = (uint)param_2;
  if (uVar2 < uVar14) {
    uVar14 = ~uVar2 + uVar14;
    if (uVar12 < 4) {
      iVar15 = (uVar14 >> (ulong)(uVar12 << 3 & 0x1f)) + 1;
      if (uVar12 != 0) {
        uVar2 = uVar14 & (-1 << (ulong)(uVar12 << 3 & 0x1f) ^ 0xffffffffU);
        _bzero(param_1,sVar1);
        uVar4 = (undefined2)uVar2;
        if (uVar12 == 3) {
          *(undefined2 *)param_1 = uVar4;
          *(char *)((long)param_1 + 2) = (char)(uVar2 >> 0x10);
        }
        else if (uVar12 == 2) {
          *(undefined2 *)param_1 = uVar4;
        }
        else {
          *(char *)param_1 = (char)uVar14;
        }
      }
    }
    else {
      _bzero(param_1,sVar1);
      *param_1 = uVar14;
      iVar15 = 1;
    }
    if (uVar16 < 2) {
      if (uVar16 != 0) {
        *(char *)((long)param_1 + sVar1) = (char)iVar15;
      }
    }
    else if (uVar16 == 2) {
      *(short *)((long)param_1 + sVar1) = (short)iVar15;
    }
    else {
      *(int *)((long)param_1 + sVar1) = iVar15;
    }
  }
  else {
    if (uVar16 < 2) {
      if (uVar16 != 0) {
        *(undefined1 *)((long)param_1 + sVar1) = 0;
      }
    }
    else if (uVar16 == 2) {
      *(undefined2 *)((long)param_1 + sVar1) = 0;
    }
    else {
      *(undefined4 *)((long)param_1 + sVar1) = 0;
    }
    if (uVar14 != 0) {
      if (0x7ffffffe < uVar3) {
                    /* WARNING: Could not recover jumptable at 0x0001001f3388. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(lVar18 + 0x38))(param_1,param_2,uVar3,lVar6);
        return;
      }
      puVar9 = (ulong *)((long)param_1 + lVar8 + 7 & 0xfffffffffffffff8);
      if ((int)uVar14 < 0) {
        *puVar9 = (ulong)(uVar14 & 0x7fffffff);
        puVar9[1] = 0;
      }
      else {
        *puVar9 = (ulong)(uVar14 - 1);
      }
    }
  }
  return;
}

