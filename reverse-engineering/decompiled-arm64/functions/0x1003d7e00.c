// rea decompile_all
// name: FUN_1003d7e00
// address: 0x1003d7e00
// body: available
// range: 0x1003d7e00-0x1003d821f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003d7e00(undefined8 param_1,long param_2,undefined8 param_3)

{
  long lVar1;
  undefined *puVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  uint uVar7;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  ulong uVar8;
  long unaff_x20;
  code *pcVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  long local_a0;
  code *local_98;
  code *local_90;
  undefined8 local_88;
  long local_80;
  long local_78;
  long local_70;
  long local_68;
  
  lVar1 = 0;
  local_78 = param_3;
  FUN_100344010();
  lVar13 = *(long *)(lVar1 + -8);
  local_70 = lVar1;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar13 + 0x40));
  lVar10 = (long)&local_a0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar2 = &DAT_100774538;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar2 + -8) + 0x40));
  lVar11 = lVar10 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  lVar1 = *(long *)(param_2 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar1 + 0x40));
  lVar12 = lVar11 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  lVar3 = 0;
  _swift_getAssociatedTypeWitness
            (0,param_3,param_2,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
  local_a0 = *(long *)(lVar3 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(local_a0 + 0x40) + 0xfU & 0xfffffffffffffff0);
  (**(code **)(lVar1 + 0x10))(lVar12,param_1,param_2);
  lVar1 = local_78;
  Swift::Sequence::_makeIterator();
  _swift_getAssociatedConformanceWitness
            (lVar1,param_2,lVar3,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_conformance_descriptor_for_Swift_Sequence_Swift_Sequence_Iterator__Swift_IteratorProtocol_100701540
            );
  local_88 = lVar1;
  local_80 = lVar12 - extraout_x8_02;
  local_78 = lVar3;
  Swift::IteratorProtocol::_next();
  local_90 = *(code **)(lVar13 + 0x30);
  lVar1 = lVar11;
  (*local_90)(lVar11,1,local_70);
  local_98 = (code *)0x0;
  if ((int)lVar1 != 1) {
    pcVar9 = (code *)0x0;
    local_98 = FUN_1003740cc;
    do {
      uVar14 = *(ulong *)(lVar11 + 0x130);
      FUN_10023d79c(lVar11,lVar10);
      _swift_bridgeObjectRetain(uVar14);
      FUN_100009ecc(pcVar9,0);
      uVar4 = *(ulong *)(unaff_x20 + 8);
      _swift_isUniquelyReferenced_nonNull_native();
      lVar3 = *(long *)(unaff_x20 + 8);
      uVar6 = 0;
      uVar5 = uVar14;
      local_68 = lVar3;
      FUN_1003d8c00();
      uVar8 = (ulong)~(uint)uVar6 & 1;
      lVar1 = *(long *)(lVar3 + 0x10) + uVar8;
      if (SCARRY8(*(long *)(lVar3 + 0x10),uVar8)) {
                    /* WARNING: Does not return */
        pcVar9 = (code *)SoftwareBreakpoint(1,0x1003d820c);
        (*pcVar9)();
      }
      if (*(long *)(lVar3 + 0x18) < lVar1) {
        FUN_1003d92b0(lVar1,uVar4);
        lVar3 = local_68;
        uVar7 = 0;
        uVar5 = uVar14;
        FUN_1003d8c00();
        if (((uint)uVar6 & 1) != (uVar7 & 1)) {
          Swift::_KEY_TYPE_OF_DICTIONARY_VIOLATES_HASHABLE_REQUIREMENTS();
                    /* WARNING: Does not return */
          pcVar9 = (code *)SoftwareBreakpoint(1,0x1003d8220);
          (*pcVar9)();
        }
        *(long *)(unaff_x20 + 8) = lVar3;
joined_r0x0001003d80d0:
        if ((uVar6 & 1) == 0) goto LAB_1003d80d4;
LAB_1003d80b4:
        _swift_retain(lVar3);
      }
      else {
        if ((uVar4 & 1) == 0) {
          FUN_1003d90f4();
          *(long *)(unaff_x20 + 8) = local_68;
          lVar3 = local_68;
          goto joined_r0x0001003d80d0;
        }
        *(long *)(unaff_x20 + 8) = lVar3;
        if ((uVar6 & 1) != 0) goto LAB_1003d80b4;
LAB_1003d80d4:
        lVar1 = lVar3 + (uVar5 >> 6) * 8;
        *(ulong *)(lVar1 + 0x40) = *(ulong *)(lVar1 + 0x40) | 1L << (uVar5 & 0x3f);
        *(ulong *)(*(long *)(lVar3 + 0x30) + uVar5 * 8) = uVar14;
        *(undefined **)(*(long *)(lVar3 + 0x38) + uVar5 * 8) =
             PTR___swiftEmptyArrayStorage_1007028e8;
        lVar1 = *(long *)(lVar3 + 0x10);
        _swift_retain(lVar3);
        if (SCARRY8(lVar1,1)) {
                    /* WARNING: Does not return */
          pcVar9 = (code *)SoftwareBreakpoint(1,0x1003d8210);
          (*pcVar9)();
        }
        *(long *)(lVar3 + 0x10) = lVar1 + 1;
        _swift_bridgeObjectRetain(uVar14);
      }
      lVar1 = *(long *)(lVar3 + 0x38);
      _swift_release(lVar3);
      uVar8 = *(ulong *)(lVar1 + uVar5 * 8);
      uVar6 = uVar8;
      _swift_isUniquelyReferenced_nonNull_native();
      *(ulong *)(lVar1 + uVar5 * 8) = uVar8;
      uVar4 = uVar8;
      if ((uVar6 & 1) == 0) {
        uVar4 = 0;
        thunk_FUN_1003355e4(0,*(long *)(uVar8 + 0x10) + 1,1,uVar8);
        *(ulong *)(lVar1 + uVar5 * 8) = uVar4;
      }
      uVar6 = *(ulong *)(uVar4 + 0x10);
      uVar8 = uVar4;
      if (*(ulong *)(uVar4 + 0x18) >> 1 <= uVar6) {
        uVar8 = (ulong)(1 < *(ulong *)(uVar4 + 0x18));
        thunk_FUN_1003355e4(uVar8,uVar6 + 1,1,uVar4);
        *(ulong *)(lVar1 + uVar5 * 8) = uVar8;
      }
      *(ulong *)(uVar8 + 0x10) = uVar6 + 1;
      FUN_10023d79c(lVar10,uVar8 + ((ulong)*(byte *)(lVar13 + 0x50) + 0x20 &
                                   ((ulong)*(byte *)(lVar13 + 0x50) ^ 0xffffffffffffffff)) +
                           *(long *)(lVar13 + 0x48) * uVar6);
      _swift_bridgeObjectRelease(uVar14);
      Swift::IteratorProtocol::_next();
      lVar1 = lVar11;
      (*local_90)(lVar11,1,local_70);
      pcVar9 = FUN_1003740cc;
    } while ((int)lVar1 != 1);
  }
  (**(code **)(local_a0 + 8))(local_80,local_78);
  FUN_100009ecc(local_98,0);
  return;
}

