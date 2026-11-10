// rea decompile_all
// name: FUN_1004777b4
// address: 0x1004777b4
// body: available
// range: 0x1004777b4-0x100477b8b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1004777b4(undefined1 *param_1,long param_2,undefined8 param_3)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  __int64 _Var4;
  undefined1 *puVar5;
  ulong uVar6;
  ulong uVar7;
  code *pcVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  undefined8 uVar12;
  long lVar13;
  long lVar14;
  undefined1 auStack_a0 [8];
  long local_98;
  undefined8 local_90;
  long local_88;
  undefined8 local_80;
  ulong local_78;
  undefined1 local_70;
  ulong local_68;
  
  lVar3 = 0;
  _swift_getAssociatedTypeWitness
            (0,param_3,param_2,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
  lVar13 = *(long *)(lVar3 + -8);
  puVar5 = auStack_a0 + -(*(long *)(lVar13 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar14 = *(long *)(param_2 + -8);
  uVar11 = (long)puVar5 - (*(long *)(lVar14 + 0x40) + 0xfU & 0xfffffffffffffff0);
  _Var4 = Swift::Sequence::get_underestimatedCount();
  (**(code **)(lVar14 + 0x10))(uVar11,param_1,param_2);
  if (_Var4 < 3) {
    Swift::Sequence::_makeIterator();
    _swift_getAssociatedConformanceWitness
              (param_3,param_2,lVar3,
               PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
               PTR___associated_conformance_descriptor_for_Swift_Sequence_Swift_Sequence_Iterator__Swift_IteratorProtocol_100701540
              );
    Swift::IteratorProtocol::_next();
    uVar12 = local_80;
    if ((char)local_78 == '\x01') {
      (**(code **)(lVar14 + 8))(param_1,param_2);
      (**(code **)(lVar13 + 8))(puVar5,lVar3);
      return 0;
    }
    Swift::IteratorProtocol::_next();
    uVar2 = local_80;
    if ((char)local_78 == '\x01') {
      (**(code **)(lVar14 + 8))(param_1,param_2);
      (**(code **)(lVar13 + 8))(puVar5,lVar3);
      return uVar12;
    }
    Swift::IteratorProtocol::_next();
    if ((local_78 & 1) == 0) {
      local_90 = local_80;
      uVar6 = 0;
      local_88 = lVar13;
      FUN_10046b678(0,3,0,PTR___swiftEmptyArrayStorage_1007028e8);
      uVar11 = *(ulong *)(uVar6 + 0x10);
      uVar9 = *(ulong *)(uVar6 + 0x18);
      uVar10 = uVar9 >> 1;
      lVar13 = uVar11 + 1;
      uVar7 = uVar6;
      if (uVar10 <= uVar11) {
        uVar7 = (ulong)(1 < uVar9);
        local_98 = lVar13;
        FUN_10046b678(uVar7,lVar13,1,uVar6);
        uVar9 = *(ulong *)(uVar7 + 0x18);
        uVar10 = uVar9 >> 1;
        lVar13 = local_98;
      }
      *(long *)(uVar7 + 0x10) = lVar13;
      *(undefined8 *)(uVar7 + uVar11 * 8 + 0x20) = uVar12;
      lVar1 = uVar11 + 2;
      uVar6 = uVar7;
      if ((long)uVar10 < lVar1) {
        uVar6 = (ulong)(1 < uVar9);
        local_98 = lVar13;
        FUN_10046b678(uVar6,lVar1,1,uVar7);
        lVar13 = local_98;
      }
      *(long *)(uVar6 + 0x10) = lVar1;
      *(undefined8 *)(uVar6 + lVar13 * 8 + 0x20) = uVar2;
      lVar13 = uVar11 + 3;
      uVar11 = uVar6;
      if ((long)(*(ulong *)(uVar6 + 0x18) >> 1) < lVar13) {
        uVar11 = (ulong)(1 < *(ulong *)(uVar6 + 0x18));
        FUN_10046b678(uVar11,lVar13,1,uVar6);
      }
      *(long *)(uVar11 + 0x10) = lVar13;
      *(undefined8 *)(uVar11 + lVar1 * 8 + 0x20) = local_90;
      while (Swift::IteratorProtocol::_next(), uVar12 = local_80, (local_78 & 1) == 0) {
        uVar9 = *(ulong *)(uVar11 + 0x10);
        uVar7 = uVar11;
        if (*(ulong *)(uVar11 + 0x18) >> 1 <= uVar9) {
          uVar7 = (ulong)(1 < *(ulong *)(uVar11 + 0x18));
          FUN_10046b678(uVar7,uVar9 + 1,1,uVar11);
        }
        *(ulong *)(uVar7 + 0x10) = uVar9 + 1;
        *(undefined8 *)(uVar7 + uVar9 * 8 + 0x20) = uVar12;
        uVar11 = uVar7;
      }
      local_80 = 0;
      local_78 = 0;
      local_70 = 2;
      local_68 = uVar11;
      FUN_10045be0c();
      uVar12 = local_80;
      lVar13 = local_88;
    }
    (**(code **)(lVar14 + 8))(param_1,param_2);
    pcVar8 = *(code **)(lVar13 + 8);
  }
  else {
    Swift::Array<undefined>::_init
              (uVar11,PTR___type_metadata_for_Swift_UInt_100701bd8,param_2,param_3);
    local_80 = 0;
    local_78 = 0;
    local_70 = 2;
    local_68 = uVar11;
    FUN_10045be0c();
    pcVar8 = *(code **)(lVar14 + 8);
    puVar5 = param_1;
    lVar3 = param_2;
    uVar12 = local_80;
  }
  (*pcVar8)(puVar5,lVar3);
  return uVar12;
}

