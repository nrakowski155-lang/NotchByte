// rea decompile_all
// name: FUN_100206160
// address: 0x100206160
// body: available
// range: 0x100206160-0x1002063f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100206160(uint *param_1,uint param_2,uint param_3,long param_4)

{
  size_t sVar1;
  uint uVar2;
  undefined2 uVar3;
  undefined *puVar4;
  undefined *puVar5;
  long lVar6;
  undefined8 uVar7;
  ulong uVar8;
  uint uVar9;
  ulong uVar10;
  ulong uVar11;
  int iVar12;
  uint uVar13;
  undefined8 uVar14;
  uint uVar15;
  long lVar16;
  undefined8 uVar17;
  long lVar18;
  
  puVar5 = PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0;
  puVar4 = PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8;
  lVar16 = *(long *)(param_4 + 0x20);
  uVar17 = *(undefined8 *)(param_4 + 0x10);
  lVar6 = 0;
  _swift_getAssociatedTypeWitness
            (0,lVar16,uVar17,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  uVar10 = *(ulong *)(*(long *)(lVar6 + -8) + 0x40);
  uVar8 = (ulong)*(byte *)(*(long *)(lVar6 + -8) + 0x50);
  uVar8 = (uVar10 + uVar8 & (uVar8 ^ 0xffffffffffffffff)) + uVar10;
  if (uVar8 <= uVar10) {
    uVar8 = uVar10;
  }
  lVar6 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_4 + 0x28),*(undefined8 *)(param_4 + 0x18),puVar5,puVar4);
  lVar18 = *(long *)(lVar6 + -8);
  uVar10 = *(ulong *)(lVar18 + 0x40);
  uVar14 = *(undefined8 *)(param_4 + 0x30);
  uVar7 = 0xff;
  _swift_getAssociatedTypeWitness
            (0xff,*(undefined8 *)(lVar16 + 8),uVar17,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  lVar6 = 0;
  _swift_getAssociatedTypeWitness(0,uVar14,uVar7,puVar5,puVar4);
  uVar11 = *(ulong *)(*(long *)(lVar6 + -8) + 0x40);
  if (uVar10 <= uVar11) {
    uVar10 = uVar11;
  }
  uVar11 = (ulong)(*(byte *)(*(long *)(lVar6 + -8) + 0x50) | *(byte *)(lVar18 + 0x50));
  sVar1 = uVar10 + (uVar8 + uVar11 + 1 & (uVar11 ^ 0xffffffffffffffff)) + 1;
  uVar13 = (uint)sVar1;
  if (param_3 < 0xff) {
    uVar15 = 0;
  }
  else if (uVar13 < 4) {
    uVar2 = ((param_3 + ~(-1 << (ulong)(uVar13 << 3 & 0x1f))) - 0xfe >> (ulong)(uVar13 << 3 & 0x1f))
            + 1;
    if (uVar2 >> 0x10 == 0) {
      uVar9 = 1;
      if (0xff < uVar2) {
        uVar9 = 2;
      }
      uVar15 = 0;
      if (1 < uVar2) {
        uVar15 = uVar9;
      }
    }
    else {
      uVar15 = 4;
    }
  }
  else {
    uVar15 = 1;
  }
  if (param_2 < 0xff) {
    if (uVar15 < 2) {
      if (uVar15 != 0) {
        *(undefined1 *)((long)param_1 + sVar1) = 0;
      }
    }
    else if (uVar15 == 2) {
      *(undefined2 *)((long)param_1 + sVar1) = 0;
    }
    else {
      *(undefined4 *)((long)param_1 + sVar1) = 0;
    }
    if (param_2 != 0) {
      *(char *)((long)param_1 + uVar8) = -(char)param_2;
    }
  }
  else {
    param_2 = param_2 - 0xff;
    if (uVar13 < 4) {
      iVar12 = (param_2 >> (ulong)(uVar13 << 3 & 0x1f)) + 1;
      if (uVar13 != 0) {
        uVar2 = param_2 & (-1 << (ulong)(uVar13 << 3 & 0x1f) ^ 0xffffffffU);
        _bzero(param_1,sVar1);
        uVar3 = (undefined2)uVar2;
        if (uVar13 == 3) {
          *(undefined2 *)param_1 = uVar3;
          *(char *)((long)param_1 + 2) = (char)(uVar2 >> 0x10);
        }
        else if (uVar13 == 2) {
          *(undefined2 *)param_1 = uVar3;
        }
        else {
          *(char *)param_1 = (char)param_2;
        }
      }
    }
    else {
      _bzero(param_1,sVar1);
      *param_1 = param_2;
      iVar12 = 1;
    }
    if (uVar15 < 2) {
      if (uVar15 != 0) {
        *(char *)((long)param_1 + sVar1) = (char)iVar12;
      }
    }
    else if (uVar15 == 2) {
      *(short *)((long)param_1 + sVar1) = (short)iVar12;
    }
    else {
      *(int *)((long)param_1 + sVar1) = iVar12;
    }
  }
  return;
}

