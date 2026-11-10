// rea decompile_all
// name: FUN_100333e1c
// address: 0x100333e1c
// body: available
// range: 0x100333e1c-0x10033420b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100333e1c(undefined8 param_1,long param_2,undefined8 param_3)

{
  ulong uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  code *pcVar6;
  long lVar7;
  ulong uVar8;
  undefined8 uVar9;
  long extraout_x8;
  long extraout_x8_00;
  ulong *unaff_x20;
  long lVar10;
  ulong uVar11;
  undefined8 uVar12;
  undefined8 *puVar13;
  ulong uVar14;
  undefined8 uVar15;
  ulong uVar16;
  undefined1 auStack_b0 [8];
  long local_a8;
  undefined8 local_a0;
  long local_98;
  long lStack_90;
  ulong local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  
  lVar10 = *(long *)(param_2 + -8);
  uVar9 = param_3;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar10 + 0x40));
  puVar5 = PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548;
  lVar7 = 0;
  _swift_getAssociatedTypeWitness
            (0,uVar9,param_2,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
  local_a8 = *(long *)(lVar7 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(local_a8 + 0x40) + 0xfU & 0xfffffffffffffff0);
  (**(code **)(lVar10 + 0x10))
            (auStack_b0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),param_1,param_2);
  Swift::Sequence::_makeIterator();
  _swift_getAssociatedConformanceWitness
            (param_3,param_2,lVar7,puVar5,
             PTR___associated_conformance_descriptor_for_Swift_Sequence_Swift_Sequence_Iterator__Swift_IteratorProtocol_100701540
            );
  local_a0 = param_3;
  local_98 = (long)(auStack_b0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0)) - extraout_x8_00;
  lStack_90 = lVar7;
  Swift::IteratorProtocol::_next();
  uVar1 = local_88;
  uVar9 = local_80;
  uVar2 = local_78;
  uVar3 = local_70;
  uVar4 = local_68;
  do {
    if (uVar1 == 0) {
      (**(code **)(local_a8 + 8))(local_98,lStack_90);
      return;
    }
    uVar16 = uVar1;
    local_88 = uVar1;
    local_80 = uVar9;
    local_78 = uVar2;
    local_70 = uVar3;
    local_68 = uVar4;
    FUN_10034dfa0(uVar1,uVar9,uVar2,uVar3,uVar1,uVar9,uVar2,uVar3);
    if ((uVar16 & 1) == 0) {
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(1,0x100334208);
      (*pcVar6)();
    }
    uVar16 = *unaff_x20;
    uVar14 = *(ulong *)(uVar16 + 0x10);
    if (uVar14 == 0) {
LAB_100334110:
      _swift_unknownObjectRetain(uVar1);
      _swift_bridgeObjectRetain(uVar4);
      FUN_100334424(uVar1,uVar9,uVar2,uVar3,uVar4);
      _swift_unknownObjectRetain(uVar1);
      _swift_bridgeObjectRetain(uVar4);
      uVar14 = uVar16;
      _swift_isUniquelyReferenced_nonNull_native();
      uVar11 = uVar16;
      if ((uVar14 & 1) == 0) {
        uVar11 = 0;
        FUN_100335134(0,*(long *)(uVar16 + 0x10) + 1,1,uVar16,&DAT_100773f78,&DAT_10072fc30);
      }
      uVar16 = *(ulong *)(uVar11 + 0x10);
      uVar14 = uVar11;
      if (*(ulong *)(uVar11 + 0x18) >> 1 <= uVar16) {
        uVar14 = (ulong)(1 < *(ulong *)(uVar11 + 0x18));
        FUN_100335134(uVar14,uVar16 + 1,1,uVar11,&DAT_100773f78,&DAT_10072fc30);
      }
      *(ulong *)(uVar14 + 0x10) = uVar16 + 1;
      lVar7 = uVar14 + uVar16 * 0x28;
      *(ulong *)(lVar7 + 0x20) = uVar1;
      *(undefined8 *)(lVar7 + 0x28) = uVar9;
      *(undefined8 *)(lVar7 + 0x30) = uVar2;
      *(undefined8 *)(lVar7 + 0x38) = uVar3;
      *(undefined8 *)(lVar7 + 0x40) = uVar4;
      _swift_bridgeObjectRelease(uVar4);
      _swift_unknownObjectRelease(uVar1);
      FUN_1003350f4(uVar1,uVar9,uVar2,uVar3,uVar4);
      _swift_bridgeObjectRelease(uVar4);
      _swift_unknownObjectRelease(uVar1);
      *unaff_x20 = uVar14;
    }
    else {
      uVar11 = *(ulong *)(uVar16 + 0x20);
      FUN_10034dfa0(uVar11,*(undefined8 *)(uVar16 + 0x28),*(undefined8 *)(uVar16 + 0x30),
                    *(undefined8 *)(uVar16 + 0x38),uVar1,uVar9,uVar2,uVar3);
      if ((uVar11 & 1) == 0) {
        if (uVar14 != 1) {
          puVar13 = (undefined8 *)(uVar16 + 0x60);
          uVar11 = 1;
          do {
            uVar8 = puVar13[-3];
            FUN_10034dfa0(uVar8,puVar13[-2],puVar13[-1],*puVar13,uVar1,uVar9,uVar2,uVar3);
            if ((uVar8 & 1) != 0) goto LAB_10033400c;
            puVar13 = puVar13 + 5;
            uVar11 = uVar11 + 1;
          } while (uVar14 != uVar11);
        }
        goto LAB_100334110;
      }
      uVar11 = 0;
LAB_10033400c:
      _swift_unknownObjectRetain_n(uVar1,2);
      _swift_bridgeObjectRetain(uVar4);
      FUN_100334424(uVar1,uVar9,uVar2,uVar3,uVar4);
      _swift_unknownObjectRetain(uVar1);
      _swift_bridgeObjectRetain(uVar4);
      uVar14 = uVar16;
      _swift_isUniquelyReferenced_nonNull_native();
      if ((uVar14 & 1) == 0) {
        FUN_100334dd4();
      }
      if (*(ulong *)(uVar16 + 0x10) <= uVar11) {
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(1,0x10033420c);
        (*pcVar6)();
      }
      lVar7 = uVar16 + uVar11 * 0x28;
      uVar15 = *(undefined8 *)(lVar7 + 0x20);
      uVar12 = *(undefined8 *)(lVar7 + 0x40);
      *(ulong *)(lVar7 + 0x20) = uVar1;
      *(undefined8 *)(lVar7 + 0x28) = uVar9;
      *(undefined8 *)(lVar7 + 0x30) = uVar2;
      *(undefined8 *)(lVar7 + 0x38) = uVar3;
      *(undefined8 *)(lVar7 + 0x40) = uVar4;
      _swift_bridgeObjectRelease(uVar4);
      _swift_unknownObjectRelease_n(uVar1,2);
      _swift_bridgeObjectRelease(uVar12);
      _swift_unknownObjectRelease(uVar15);
      FUN_1003350f4(uVar1,uVar9,uVar2,uVar3,uVar4);
      _swift_unknownObjectRelease(uVar1);
      *unaff_x20 = uVar16;
      _swift_bridgeObjectRelease(uVar4);
    }
    Swift::IteratorProtocol::_next();
    uVar1 = local_88;
    uVar9 = local_80;
    uVar2 = local_78;
    uVar3 = local_70;
    uVar4 = local_68;
  } while( true );
}

