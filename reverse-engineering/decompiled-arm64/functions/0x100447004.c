// rea decompile_all
// name: FUN_100447004
// address: 0x100447004
// body: available
// range: 0x100447004-0x100447287 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_100447004(undefined8 param_1,long param_2,long param_3)

{
  undefined1 auVar1 [16];
  undefined *puVar2;
  code *pcVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  undefined8 uVar11;
  long lVar12;
  ulong local_70;
  byte local_68;
  
  puVar2 = PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548;
  lVar12 = *(long *)(param_2 + -8);
  lVar8 = *(long *)(lVar12 + 0x40);
  uVar11 = *(undefined8 *)(param_3 + 8);
  lVar4 = 0;
  _swift_getAssociatedTypeWitness
            (0,uVar11,param_2,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
  puVar5 = (undefined8 *)PTR___swiftEmptyArrayStorage_1007028e8;
  lVar9 = *(long *)(lVar4 + -8);
  lVar10 = (long)(&stack0xffffffffffffff80 + -(lVar8 + 0xfU & 0xfffffffffffffff0)) -
           (*(long *)(lVar9 + 0x40) + 0xfU & 0xfffffffffffffff0);
  (**(code **)(lVar12 + 0x10))
            (&stack0xffffffffffffff80 + -(lVar8 + 0xfU & 0xfffffffffffffff0),param_1,param_2);
  Swift::Sequence::_makeIterator();
  _swift_getAssociatedConformanceWitness
            (uVar11,param_2,lVar4,puVar2,
             PTR___associated_conformance_descriptor_for_Swift_Sequence_Swift_Sequence_Iterator__Swift_IteratorProtocol_100701540
            );
  Swift::IteratorProtocol::_next();
  if (((local_68 & 1) == 0) && (Swift::IteratorProtocol::_next(), (local_68 & 1) == 0)) {
    auVar1._8_8_ = 0;
    auVar1._0_8_ = local_70;
    if (SUB168(auVar1 * ZEXT816(0x28),8) != 0) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x100447288);
      (*pcVar3)();
    }
    uVar7 = local_70 * 0x29;
    if (CARRY8(local_70 * 0x28,local_70)) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x1004471e0);
      (*pcVar3)();
    }
    do {
      FUN_100446b40(uVar7);
      Swift::IteratorProtocol::_next();
      uVar7 = local_70;
    } while ((local_68 & 1) == 0);
    pcVar3 = *(code **)(lVar12 + 8);
    _swift_bridgeObjectRetain(puVar5);
    (*pcVar3)(param_1,param_2);
    (**(code **)(lVar9 + 8))(lVar10,lVar4);
    _swift_bridgeObjectRelease(puVar5);
  }
  else {
    puVar5 = (undefined8 *)0xd000000000000037;
    FUN_10045804c(0xd000000000000037,0x80000001005bfad0,0xd000000000000020,0x80000001005aa550,0x9c);
    puVar6 = puVar5;
    FUN_100431cf4();
    _swift_allocError(&DAT_10073b0e8,puVar6,0,0);
    *puVar6 = puVar5;
    _swift_willThrow();
    (**(code **)(lVar12 + 8))(param_1,param_2);
    (**(code **)(lVar9 + 8))(lVar10,lVar4);
  }
  return puVar5;
}

