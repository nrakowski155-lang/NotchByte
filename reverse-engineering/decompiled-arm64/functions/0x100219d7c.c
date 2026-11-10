// rea decompile_all
// name: FUN_100219d7c
// address: 0x100219d7c
// body: available
// range: 0x100219d7c-0x10021a10f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100219d7c(undefined8 param_1,long param_2,long param_3,long param_4)

{
  undefined8 *puVar1;
  Optional OVar2;
  bool bVar3;
  long lVar4;
  long lVar5;
  undefined7 extraout_var;
  long lVar7;
  code *pcVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long unaff_x20;
  long lVar14;
  undefined8 uVar15;
  long lVar16;
  undefined1 *puVar17;
  long lVar18;
  code *pcVar19;
  long lVar20;
  String SVar21;
  undefined8 uStack_f0;
  undefined4 auStack_e8 [2];
  undefined1 auStack_e0 [8];
  long local_d8;
  long local_d0;
  long local_c8;
  undefined1 auStack_80 [32];
  long lVar6;
  
  uVar15 = *(undefined8 *)(param_3 + 0x10);
  lVar4 = 0;
  local_d0 = param_3;
  local_c8 = param_2;
  _swift_getAssociatedTypeWitness
            (0,param_4,uVar15,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar9 = *(long *)(lVar4 + -8);
  uVar10 = *(long *)(lVar9 + 0x40) + 0xfU & 0xfffffffffffffff0;
  puVar17 = auStack_e0 + -uVar10;
  lVar18 = (long)puVar17 - uVar10;
  lVar5 = 0xff;
  _swift_getAssociatedTypeWitness
            (0xff,*(undefined8 *)(param_4 + 8),uVar15,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Element_100701008);
  OVar2 = Swift::Optional::typeMetadataAccessor();
  lVar6 = CONCAT71(extraout_var,OVar2.value);
  lVar20 = *(long *)(lVar6 + -8);
  uVar10 = *(long *)(lVar20 + 0x40) + 0xfU & 0xfffffffffffffff0;
  lVar12 = lVar18 - uVar10;
  lVar13 = lVar12 - uVar10;
  lVar14 = lVar13 - uVar10;
  lVar16 = *(long *)(lVar5 + -8);
  uVar10 = *(long *)(lVar16 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_d8 = lVar14 - uVar10;
  lVar11 = local_d8 - uVar10;
  lVar7 = 0;
  FUN_10021a378(0,uVar15,param_4);
  (**(code **)(lVar20 + 0x10))(lVar14,local_c8 + *(int *)(lVar7 + 0x24),lVar6);
  lVar7 = lVar14;
  (**(code **)(lVar16 + 0x30))(lVar14,1,lVar5);
  if ((int)lVar7 != 1) {
    (**(code **)(lVar16 + 0x20))(lVar11,lVar14,lVar5);
    Swift::Collection::_index();
    Swift::Collection::_get_endIndex();
    lVar7 = param_4;
    _swift_getAssociatedConformanceWitness
              (param_4,uVar15,lVar4,
               PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
               PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_Index__Swift_Comparable_100701978
              );
    bVar3 = Swift::Equatable::___infix(lVar18,puVar17,lVar4,*(undefined8 *)(lVar7 + 8));
    (**(code **)(lVar9 + 8))(puVar17,lVar4);
    if (!bVar3) {
      puVar1 = (undefined8 *)(unaff_x20 + *(int *)(local_d0 + 0x24));
      pcVar19 = (code *)*puVar1;
      local_c8 = puVar1[1];
      pcVar8 = (code *)auStack_80;
      __dispatch_thunk_of_Swift_Collection_subscript_read____A_Index___>_A_Element
                (pcVar8,lVar18,uVar15,param_4);
      lVar7 = local_d8;
      (**(code **)(lVar16 + 0x10))(local_d8);
      (*pcVar8)(auStack_80,0);
      (*pcVar19)(lVar13,lVar11,lVar7);
      pcVar19 = *(code **)(lVar16 + 8);
      (*pcVar19)(lVar7,lVar5);
    }
    else {
      pcVar19 = *(code **)(lVar16 + 8);
    }
    (*pcVar19)(lVar11,lVar5);
    (**(code **)(lVar16 + 0x38))(lVar13,bVar3,1,lVar5);
    (**(code **)(lVar9 + 0x20))(puVar17,lVar18,lVar4);
    (**(code **)(lVar20 + 0x20))(lVar12,lVar13,lVar6);
    FUN_100219960(param_1,puVar17,lVar12,uVar15,param_4);
    return;
  }
  (**(code **)(lVar20 + 8))(lVar14,lVar6);
  *(undefined4 *)(lVar11 + -8) = 0;
  *(undefined8 *)(lVar11 + -0x10) = 0x211;
  SVar21.bridgeObject = (void *)0x2;
  SVar21.str = (char *)0xb;
  Swift::_assertionFailure
            ((StaticString)0x1005a93e0,SVar21,(StaticString)0xd00000000000001b,0x80000001005a9500,
             0x5a9480);
                    /* WARNING: Does not return */
  pcVar19 = (code *)SoftwareBreakpoint(1,0x10021a110);
  (*pcVar19)();
}

