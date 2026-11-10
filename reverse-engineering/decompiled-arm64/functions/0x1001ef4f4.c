// rea decompile_all
// name: FUN_1001ef4f4
// address: 0x1001ef4f4
// body: available
// range: 0x1001ef4f4-0x1001ef75b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_1001ef4f4(long *param_1,long *param_2,long param_3)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  uint uVar6;
  undefined *puVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  size_t sVar13;
  long lVar14;
  uint uVar15;
  size_t sVar16;
  ulong uVar17;
  ulong uVar18;
  long lVar19;
  long lVar20;
  code *pcVar21;
  
  puVar7 = PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548;
  uVar4 = *(undefined8 *)(param_3 + 0x10);
  uVar5 = *(undefined8 *)(param_3 + 0x18);
  lVar8 = 0;
  _swift_getAssociatedTypeWitness
            (0,uVar5,uVar4,PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
  lVar20 = *(long *)(lVar8 + -8);
  lVar14 = *(long *)(lVar20 + 0x40);
  lVar9 = 0;
  _swift_getAssociatedTypeWitness
            (0,uVar5,uVar4,puVar7,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  lVar19 = *(long *)(lVar9 + -8);
  uVar3 = *(uint *)(lVar19 + 0x54);
  uVar11 = (ulong)*(uint *)(lVar19 + 0x50) & 0xff;
  uVar17 = lVar14 + uVar11;
  sVar16 = *(size_t *)(lVar19 + 0x40);
  lVar14 = sVar16 + uVar11;
  uVar15 = (uint)sVar16;
  sVar13 = sVar16;
  if (uVar3 < 2) {
    if (uVar15 < 4) {
      uVar1 = (~(-1 << (ulong)(uVar15 << 3 & 0x1f)) - uVar3) + 2 >> (ulong)(uVar15 << 3 & 0x1f);
      lVar12 = 1;
      if (0xfe < uVar1) {
        lVar12 = 2;
      }
      lVar2 = 0;
      if (uVar1 != 0) {
        lVar2 = lVar12;
      }
      lVar12 = 4;
      if (uVar1 < 0xffff) {
        lVar12 = lVar2;
      }
    }
    else {
      lVar12 = 1;
    }
    sVar13 = lVar12 + sVar16;
  }
  uVar6 = *(uint *)(lVar20 + 0x50) | *(uint *)(lVar19 + 0x50);
  uVar1 = uVar6 & 0xff;
  if ((uVar1 < 8 &&
      sVar13 + (lVar14 + (uVar17 & (uVar11 ^ 0xffffffffffffffff)) & (uVar11 ^ 0xffffffffffffffff)) <
      0x19) && (uVar6 & 0x100000) == 0) {
    uVar11 = ~uVar11;
    (**(code **)(lVar20 + 0x10))(param_1,param_2,lVar8);
    uVar18 = uVar17 + (long)param_1 & uVar11;
    uVar17 = uVar17 + (long)param_2 & uVar11;
    pcVar21 = *(code **)(lVar19 + 0x10);
    (*pcVar21)(uVar18,uVar17,lVar9);
    uVar18 = lVar14 + uVar18;
    uVar17 = lVar14 + uVar17;
    uVar10 = uVar17 & uVar11;
    (**(code **)(lVar19 + 0x30))(uVar10,2,lVar9);
    if ((int)uVar10 == 0) {
      (*pcVar21)(uVar18 & uVar11,uVar17 & uVar11,lVar9);
      (**(code **)(lVar19 + 0x38))(uVar18 & uVar11,0,2,lVar9);
    }
    else {
      if (uVar3 < 2) {
        if (uVar15 < 4) {
          uVar3 = (~(-1 << (ulong)(uVar15 << 3 & 0x1f)) - uVar3) + 2 >> (ulong)(uVar15 << 3 & 0x1f);
          lVar14 = 1;
          if (0xfe < uVar3) {
            lVar14 = 2;
          }
          lVar8 = 0;
          if (uVar3 != 0) {
            lVar8 = lVar14;
          }
          lVar14 = 4;
          if (uVar3 < 0xffff) {
            lVar14 = lVar8;
          }
        }
        else {
          lVar14 = 1;
        }
        sVar16 = lVar14 + sVar16;
      }
      _memcpy((void *)(uVar18 & uVar11),(void *)(uVar17 & uVar11),sVar16);
    }
  }
  else {
    lVar14 = *param_2;
    *param_1 = lVar14;
    param_1 = (long *)(lVar14 + ((ulong)uVar1 + 0x10 & ((ulong)uVar1 ^ 0xffffffffffffffff)));
    _swift_retain();
  }
  return param_1;
}

