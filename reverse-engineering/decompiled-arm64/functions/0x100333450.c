// rea decompile_all
// name: FUN_100333450
// address: 0x100333450
// body: available
// range: 0x100333450-0x10033382b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_100333450(undefined8 param_1,long param_2,undefined8 param_3)

{
  ulong uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  code *pcVar5;
  long lVar6;
  ulong uVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined8 uVar11;
  long extraout_x8;
  long extraout_x8_00;
  ulong uVar12;
  ulong uVar13;
  undefined8 uVar14;
  undefined8 *puVar15;
  long lVar16;
  undefined1 auStack_c0 [8];
  long local_b8;
  long local_b0;
  undefined8 uStack_a8;
  long local_a0;
  undefined8 local_98;
  long local_90;
  ulong local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  
  lVar16 = *(long *)(param_2 + -8);
  uVar11 = param_3;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar16 + 0x40));
  puVar9 = PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548;
  lVar6 = 0;
  _swift_getAssociatedTypeWitness
            (0,uVar11,param_2,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
  local_b8 = *(long *)(lVar6 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(local_b8 + 0x40) + 0xfU & 0xfffffffffffffff0);
  local_b0 = lVar16;
  uStack_a8 = param_1;
  (**(code **)(lVar16 + 0x10))
            (auStack_c0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),param_1,param_2);
  Swift::Sequence::_makeIterator();
  local_a0 = param_2;
  _swift_getAssociatedConformanceWitness
            (param_3,param_2,lVar6,puVar9,
             PTR___associated_conformance_descriptor_for_Swift_Sequence_Swift_Sequence_Iterator__Swift_IteratorProtocol_100701540
            );
  local_98 = param_3;
  local_90 = lVar6;
  Swift::IteratorProtocol::_next();
  puVar9 = PTR___swiftEmptyArrayStorage_1007028e8;
  uVar1 = local_88;
  uVar11 = local_80;
  uVar2 = local_78;
  uVar3 = local_70;
  uVar4 = local_68;
  do {
    if (uVar1 == 0) {
      (**(code **)(local_b0 + 8))(uStack_a8,local_a0);
      (**(code **)(local_b8 + 8))
                ((long)(auStack_c0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0)) - extraout_x8_00,
                 local_90);
      return puVar9;
    }
    uVar13 = uVar1;
    local_88 = uVar1;
    local_80 = uVar11;
    local_78 = uVar2;
    local_70 = uVar3;
    local_68 = uVar4;
    FUN_10034dfa0(uVar1,uVar11,uVar2,uVar3,uVar1,uVar11,uVar2,uVar3);
    if ((uVar13 & 1) == 0) {
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(1,0x100333828);
      (*pcVar5)();
    }
    uVar13 = *(ulong *)(puVar9 + 0x10);
    if (uVar13 == 0) {
LAB_100333710:
      _swift_unknownObjectRetain(uVar1);
      _swift_bridgeObjectRetain(uVar4);
      FUN_100334424(uVar1,uVar11,uVar2,uVar3,uVar4);
      _swift_unknownObjectRetain(uVar1);
      _swift_bridgeObjectRetain(uVar4);
      puVar8 = puVar9;
      _swift_isUniquelyReferenced_nonNull_native();
      puVar10 = puVar9;
      if (((ulong)puVar8 & 1) == 0) {
        puVar10 = (undefined *)0x0;
        FUN_100335134(0,*(long *)(puVar9 + 0x10) + 1,1,puVar9,&DAT_100773f78,&DAT_10072fc30);
      }
      uVar13 = *(ulong *)(puVar10 + 0x10);
      puVar9 = puVar10;
      if (*(ulong *)(puVar10 + 0x18) >> 1 <= uVar13) {
        puVar9 = (undefined *)(ulong)(1 < *(ulong *)(puVar10 + 0x18));
        FUN_100335134(puVar9,uVar13 + 1,1,puVar10,&DAT_100773f78,&DAT_10072fc30);
      }
      *(ulong *)(puVar9 + 0x10) = uVar13 + 1;
      *(ulong *)(puVar9 + uVar13 * 0x28 + 0x20) = uVar1;
      *(undefined8 *)(puVar9 + uVar13 * 0x28 + 0x28) = uVar11;
      *(undefined8 *)(puVar9 + uVar13 * 0x28 + 0x30) = uVar2;
      *(undefined8 *)(puVar9 + uVar13 * 0x28 + 0x38) = uVar3;
      *(undefined8 *)(puVar9 + uVar13 * 0x28 + 0x40) = uVar4;
      _swift_bridgeObjectRelease(uVar4);
      uVar13 = uVar1;
    }
    else {
      uVar12 = *(ulong *)(puVar9 + 0x20);
      FUN_10034dfa0(uVar12,*(undefined8 *)(puVar9 + 0x28),*(undefined8 *)(puVar9 + 0x30),
                    *(undefined8 *)(puVar9 + 0x38),uVar1,uVar11,uVar2,uVar3);
      if ((uVar12 & 1) == 0) {
        if (uVar13 != 1) {
          puVar15 = (undefined8 *)(puVar9 + 0x60);
          uVar12 = 1;
          do {
            uVar7 = puVar15[-3];
            FUN_10034dfa0(uVar7,puVar15[-2],puVar15[-1],*puVar15,uVar1,uVar11,uVar2,uVar3);
            if ((uVar7 & 1) != 0) goto LAB_10033363c;
            puVar15 = puVar15 + 5;
            uVar12 = uVar12 + 1;
          } while (uVar13 != uVar12);
        }
        goto LAB_100333710;
      }
      uVar12 = 0;
LAB_10033363c:
      _swift_unknownObjectRetain_n(uVar1,2);
      _swift_bridgeObjectRetain(uVar4);
      FUN_100334424(uVar1,uVar11,uVar2,uVar3,uVar4);
      _swift_unknownObjectRetain(uVar1);
      _swift_bridgeObjectRetain(uVar4);
      puVar8 = puVar9;
      _swift_isUniquelyReferenced_nonNull_native();
      if (((ulong)puVar8 & 1) == 0) {
        FUN_100334dd4();
      }
      if (*(ulong *)(puVar9 + 0x10) <= uVar12) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1,0x10033382c);
        (*pcVar5)();
      }
      uVar13 = *(ulong *)(puVar9 + uVar12 * 0x28 + 0x20);
      uVar14 = *(undefined8 *)(puVar9 + uVar12 * 0x28 + 0x40);
      *(ulong *)(puVar9 + uVar12 * 0x28 + 0x20) = uVar1;
      *(undefined8 *)(puVar9 + uVar12 * 0x28 + 0x28) = uVar11;
      *(undefined8 *)(puVar9 + uVar12 * 0x28 + 0x30) = uVar2;
      *(undefined8 *)(puVar9 + uVar12 * 0x28 + 0x38) = uVar3;
      *(undefined8 *)(puVar9 + uVar12 * 0x28 + 0x40) = uVar4;
      _swift_bridgeObjectRelease(uVar4);
      _swift_unknownObjectRelease_n(uVar1,2);
      _swift_bridgeObjectRelease(uVar14);
    }
    _swift_unknownObjectRelease(uVar13);
    FUN_1003350f4(uVar1,uVar11,uVar2,uVar3,uVar4);
    _swift_unknownObjectRelease(uVar1);
    _swift_bridgeObjectRelease(uVar4);
    Swift::IteratorProtocol::_next();
    uVar1 = local_88;
    uVar11 = local_80;
    uVar2 = local_78;
    uVar3 = local_70;
    uVar4 = local_68;
  } while( true );
}

