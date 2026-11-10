// rea decompile_all
// name: FUN_1001d9120
// address: 0x1001d9120
// body: available
// range: 0x1001d9120-0x1001d95e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001d9120(undefined8 param_1,ulong param_2,long param_3,long param_4)

{
  int iVar1;
  undefined *puVar2;
  long lVar3;
  Optional OVar4;
  bool bVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  undefined7 extraout_var;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  long unaff_x20;
  code *pcVar13;
  code *pcVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  String SVar20;
  long alStack_140 [3];
  undefined4 auStack_128 [2];
  long local_120;
  long local_118;
  long local_110;
  long local_108;
  long local_100;
  long local_f8;
  long local_f0;
  undefined8 local_e8;
  long local_e0;
  long local_d8;
  undefined8 local_d0;
  long local_c8;
  long local_c0;
  long local_b8;
  long local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  long local_98;
  ulong local_90;
  undefined *local_88;
  undefined8 local_80;
  
  puVar2 = PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0;
  uVar16 = *(undefined8 *)(param_4 + 8);
  uVar15 = *(undefined8 *)(param_3 + 0x10);
  lVar6 = 0;
  local_c0 = param_4;
  local_a8 = param_1;
  local_90 = param_2;
  _swift_getAssociatedTypeWitness
            (0,uVar16,uVar15,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_SubSequence_100700fd8);
  local_b8 = *(long *)(lVar6 + -8);
  lVar17 = (long)&local_120 - (*(long *)(local_b8 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar7 = 0xff;
  local_c8 = lVar17;
  local_b0 = lVar6;
  _swift_getAssociatedTypeWitness
            (0xff,uVar16,uVar15,puVar2,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar6 = 0;
  _swift_getTupleTypeMetadata2(0,lVar7,lVar7,"lower upper ",0);
  local_100 = *(long *)(lVar6 + -8);
  uVar10 = *(long *)(local_100 + 0x40) + 0xfU & 0xfffffffffffffff0;
  lVar17 = lVar17 - uVar10;
  lVar18 = lVar17 - uVar10;
  local_e8 = *(undefined8 *)(param_3 + 0x18);
  lVar8 = 0;
  FUN_1001d8858(0,uVar15,local_e8,uVar16);
  lVar11 = *(long *)(lVar8 + -8);
  lVar19 = lVar18 - (*(long *)(lVar11 + 0x40) + 0xfU & 0xfffffffffffffff0);
  uVar9 = uVar16;
  local_98 = lVar8;
  _swift_getAssociatedConformanceWitness
            (uVar16,uVar15,lVar7,puVar2,
             PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_Index__Swift_Comparable_100701978
            );
  local_a0 = uVar9;
  local_88 = (undefined *)Swift::Range::typeMetadataAccessor();
  local_f0 = *(long *)(local_88 + -8);
  lVar8 = lVar19 - (*(long *)(local_f0 + 0x40) + 0xfU & 0xfffffffffffffff0);
  local_108 = lVar8;
  OVar4 = Swift::Optional::typeMetadataAccessor();
  uVar10 = local_90;
  local_118 = CONCAT71(extraout_var,OVar4.value);
  local_120 = *(long *)(local_118 + -8);
  local_e0 = lVar8 - (*(long *)(local_120 + 0x40) + 0xfU & 0xfffffffffffffff0);
  local_110 = *(long *)(lVar7 + -8);
  uVar12 = *(long *)(local_110 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_d8 = local_e0 - uVar12;
  lVar8 = local_d8 - uVar12;
  iVar1 = *(int *)(param_3 + 0x2c);
  uVar12 = local_90;
  local_f8 = lVar8;
  local_d0 = uVar15;
  local_80 = uVar16;
  FUN_1001cb42c(local_90,unaff_x20 + iVar1,uVar15);
  if ((uVar12 & 1) != 0) {
                    /* WARNING: Does not return */
    pcVar13 = (code *)SoftwareBreakpoint(1,0x1001d9574);
    (*pcVar13)();
  }
  (**(code **)(lVar11 + 0x10))(lVar19,unaff_x20 + iVar1,local_98);
  bVar5 = Swift::Comparable::<__infix(lVar19,uVar10,lVar7,local_a0);
  lVar11 = local_110;
  if (bVar5) {
    pcVar14 = *(code **)(local_110 + 0x20);
    (*pcVar14)(lVar18,lVar19,lVar7);
    (**(code **)(lVar11 + 0x10))(lVar18 + *(int *)(lVar6 + 0x30),uVar10,lVar7);
    lVar3 = local_100;
    (**(code **)(local_100 + 0x10))(lVar17,lVar18,lVar6);
    lVar19 = local_108;
    iVar1 = *(int *)(lVar6 + 0x30);
    (*pcVar14)(local_108,lVar17,lVar7);
    pcVar13 = *(code **)(lVar11 + 8);
    (*pcVar13)(lVar17 + iVar1,lVar7);
    (**(code **)(lVar3 + 0x20))(lVar17,lVar18,lVar6);
    (*pcVar14)(lVar19 + *(int *)(local_88 + 0x24),lVar17 + *(int *)(lVar6 + 0x30),lVar7);
    (*pcVar13)(lVar17,lVar7);
    lVar6 = local_c8;
    uVar15 = local_d0;
    __dispatch_thunk_of_Swift_Collection_subscript_getter____Swift_Range<A_Index>___>_A_SubSequence
              (local_c8,lVar19,local_d0,local_80);
    uVar9 = local_e8;
    *(undefined8 *)(lVar8 + -0x20) = uVar15;
    *(undefined8 *)(lVar8 + -0x18) = uVar9;
    lVar17 = local_c0;
    *(long *)(lVar8 + -0x10) = local_c0;
    lVar18 = local_b0;
    _swift_getAssociatedConformanceWitness
              (lVar17,uVar15,local_b0,
               PTR___protocol_requirements_base_descriptor_for_Swift_BidirectionalCollection_100701220
               ,
               PTR___associated_conformance_descriptor_for_Swift_BidirectionalCollection_Swift_Collection_SubSequence__Swift_BidirectionalCollection_1007011f8
              );
    lVar17 = local_e0;
    (extension_Swift)::Swift::BidirectionalCollection::_lastIndex();
    (**(code **)(local_b8 + 8))(lVar6,lVar18);
    (**(code **)(local_f0 + 8))(lVar19,local_88);
    lVar18 = lVar17;
    (**(code **)(lVar11 + 0x30))(lVar17,1,lVar7);
    lVar6 = local_f8;
    if ((int)lVar18 != 1) {
      (*pcVar14)(local_f8,lVar17,lVar7);
      lVar8 = local_d8;
      (*pcVar14)(local_d8,lVar6,lVar7);
      lVar6 = 0;
      _swift_getAssociatedTypeWitness
                (0,local_80,uVar15,
                 PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
                 PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
      (**(code **)(*(long *)(lVar6 + -8) + 0x20))(local_a8,lVar8,lVar6);
      return;
    }
    (**(code **)(local_120 + 8))(lVar17,local_118);
    *(undefined4 *)(lVar8 + -8) = 0;
    *(undefined8 *)(lVar8 + -0x10) = 0x84;
    SVar20.bridgeObject = (void *)0x2;
    SVar20.str = (char *)0xb;
    Swift::_assertionFailure
              ((StaticString)0x1005a93e0,SVar20,(StaticString)0xd000000000000013,0x80000001005a92e0,
               0x5a93a0);
                    /* WARNING: Does not return */
    pcVar13 = (code *)SoftwareBreakpoint(1,0x1001d95e8);
    (*pcVar13)();
  }
                    /* WARNING: Does not return */
  pcVar13 = (code *)SoftwareBreakpoint(1,0x1001d9578);
  (*pcVar13)();
}

