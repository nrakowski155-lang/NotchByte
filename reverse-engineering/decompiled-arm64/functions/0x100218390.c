// rea decompile_all
// name: FUN_100218390
// address: 0x100218390
// body: available
// range: 0x100218390-0x1002187a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100218390(undefined8 param_1,undefined8 param_2,long param_3,long param_4)

{
  undefined8 *puVar1;
  code *pcVar2;
  int iVar3;
  undefined1 *puVar4;
  bool bVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  code *pcVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  code *pcVar16;
  long lVar17;
  long unaff_x20;
  long lVar18;
  long lVar19;
  undefined8 uVar20;
  long lVar21;
  code *pcVar22;
  long lVar23;
  String SVar24;
  undefined8 uStack_120;
  undefined4 auStack_118 [2];
  undefined1 auStack_110 [8];
  long local_108;
  undefined8 local_100;
  long local_f8;
  undefined1 *local_f0;
  long local_e8;
  long local_e0;
  long local_d8;
  undefined1 auStack_88 [40];
  
  uVar20 = *(undefined8 *)(param_3 + 0x10);
  lVar6 = 0;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(param_4 + 8),uVar20,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  local_e8 = *(long *)(lVar6 + -8);
  local_f0 = auStack_110 + -(*(long *)(local_e8 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar21 = *(long *)(param_3 + 0x18);
  lVar11 = *(long *)(lVar21 + -8);
  lVar12 = (long)local_f0 - (*(long *)(lVar11 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar7 = 0;
  local_f8 = param_3;
  local_e0 = lVar6;
  local_d8 = lVar12;
  _swift_getAssociatedTypeWitness
            (0,param_4,uVar20,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar18 = *(long *)(lVar7 + -8);
  uVar13 = *(long *)(lVar18 + 0x40) + 0xfU & 0xfffffffffffffff0;
  lVar12 = lVar12 - uVar13;
  lVar23 = lVar12 - uVar13;
  lVar8 = 0;
  FUN_100217ac8(0,uVar20,lVar21,param_4);
  lVar17 = *(long *)(lVar8 + -8);
  uVar13 = *(long *)(lVar17 + 0x40) + 0xfU & 0xfffffffffffffff0;
  lVar15 = lVar23 - uVar13;
  lVar19 = lVar15 - uVar13;
  (**(code **)(lVar17 + 0x10))(lVar19,param_2);
  lVar9 = 0;
  _swift_getTupleTypeMetadata2(0,lVar7,lVar21,0,0);
  lVar14 = *(long *)(lVar9 + -8);
  lVar6 = lVar19;
  (**(code **)(lVar14 + 0x30))(lVar19,1,lVar9);
  if ((int)lVar6 != 1) {
    iVar3 = *(int *)(lVar9 + 0x30);
    (**(code **)(lVar18 + 0x10))(lVar23,lVar19,lVar7);
    Swift::Collection::_get_endIndex();
    lVar6 = param_4;
    _swift_getAssociatedConformanceWitness
              (param_4,uVar20,lVar7,
               PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
               PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_Index__Swift_Comparable_100701978
              );
    bVar5 = Swift::Equatable::___infix(lVar12,lVar23,lVar7,*(undefined8 *)(lVar6 + 8));
    pcVar22 = *(code **)(lVar18 + 8);
    (*pcVar22)(lVar12,lVar7);
    (*pcVar22)(lVar23,lVar7);
    if (bVar5) {
      (**(code **)(lVar14 + 0x38))(lVar15,1,1,lVar9);
      (**(code **)(lVar17 + 0x20))(param_1,lVar15,lVar8);
      (**(code **)(lVar11 + 8))(lVar19 + iVar3,lVar21);
      (*pcVar22)(lVar19,lVar7);
    }
    else {
      (**(code **)(lVar18 + 0x20))(lVar12,lVar19,lVar7);
      lVar18 = local_d8;
      pcVar16 = *(code **)(lVar11 + 0x20);
      local_100 = uVar20;
      (*pcVar16)(local_d8,lVar19 + iVar3,lVar21);
      puVar1 = (undefined8 *)(unaff_x20 + *(int *)(local_f8 + 0x30));
      pcVar2 = (code *)*puVar1;
      local_f8 = puVar1[1];
      pcVar10 = (code *)auStack_88;
      local_108 = param_4;
      __dispatch_thunk_of_Swift_Collection_subscript_read____A_Index___>_A_Element
                (pcVar10,lVar12,uVar20,param_4);
      lVar11 = local_e0;
      lVar6 = local_e8;
      puVar4 = local_f0;
      (**(code **)(local_e8 + 0x10))(local_f0);
      (*pcVar10)(auStack_88,0);
      (*pcVar2)(lVar18,puVar4);
      (**(code **)(lVar6 + 8))(puVar4,lVar11);
      iVar3 = *(int *)(lVar9 + 0x30);
      Swift::Collection::_index();
      (*pcVar22)(lVar12,lVar7);
      (*pcVar16)(lVar15 + iVar3,lVar18,lVar21);
      (**(code **)(lVar14 + 0x38))(lVar15,0,1,lVar9);
      (**(code **)(lVar17 + 0x20))(param_1,lVar15,lVar8);
    }
    return;
  }
  *(undefined4 *)(lVar19 + -8) = 0;
  *(undefined8 *)(lVar19 + -0x10) = 0x13b;
  SVar24.bridgeObject = (void *)0x2;
  SVar24.str = (char *)0xb;
  Swift::_assertionFailure
            ((StaticString)0x1005a93e0,SVar24,(StaticString)0xd000000000000021,0x80000001005a94b0,
             0x5a9480);
                    /* WARNING: Does not return */
  pcVar22 = (code *)SoftwareBreakpoint(1,0x1002187a8);
  (*pcVar22)();
}

