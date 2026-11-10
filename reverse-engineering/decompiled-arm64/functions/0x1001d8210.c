// rea decompile_all
// name: FUN_1001d8210
// address: 0x1001d8210
// body: available
// range: 0x1001d8210-0x1001d840b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001d8210(undefined8 param_1,long param_2)

{
  Optional OVar1;
  undefined7 extraout_var;
  undefined7 extraout_var_00;
  undefined8 uVar3;
  undefined1 *puVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  undefined8 uVar8;
  code *pcVar9;
  long lVar10;
  code *pcVar11;
  undefined1 *puVar12;
  long lVar13;
  long lVar14;
  undefined8 uVar15;
  long lVar16;
  undefined1 auStack_90 [8];
  long local_88;
  long lStack_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  long lVar2;
  
  lVar7 = *(long *)(param_2 + 0x18);
  local_78 = param_1;
  OVar1 = Swift::Optional::typeMetadataAccessor();
  lVar2 = CONCAT71(extraout_var,OVar1.value);
  OVar1 = Swift::Optional::typeMetadataAccessor();
  lStack_80 = CONCAT71(extraout_var_00,OVar1.value);
  local_88 = *(long *)(lStack_80 + -8);
  puVar12 = auStack_90 + -(*(long *)(local_88 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar10 = *(long *)(lVar2 + -8);
  uVar6 = *(long *)(lVar10 + 0x40) + 0xfU & 0xfffffffffffffff0;
  lVar13 = (long)puVar12 - uVar6;
  lVar14 = lVar13 - uVar6;
  uVar15 = *(undefined8 *)(param_2 + 0x20);
  uVar8 = *(undefined8 *)(param_2 + 0x10);
  uVar3 = 0;
  _swift_getAssociatedTypeWitness
            (0,uVar15,uVar8,PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548
             ,PTR___associated_type_descriptor_for_Swift_Sequence_Iterator_100701030);
  _swift_getAssociatedConformanceWitness
            (uVar15,uVar8,uVar3,
             PTR___protocol_requirements_base_descriptor_for_Swift_Sequence_100701548,
             PTR___associated_conformance_descriptor_for_Swift_Sequence_Swift_Sequence_Iterator__Swift_IteratorProtocol_100701540
            );
  local_70 = uVar15;
  uStack_68 = uVar3;
  Swift::IteratorProtocol::_next();
  pcVar9 = *(code **)(lVar10 + 0x30);
  puVar4 = puVar12;
  (*pcVar9)(puVar12,1,lVar2);
  if ((int)puVar4 != 1) {
    pcVar11 = *(code **)(lVar10 + 0x20);
    do {
      (*pcVar11)(lVar14,puVar12,lVar2);
      (*pcVar11)(lVar13,lVar14,lVar2);
      lVar16 = *(long *)(lVar7 + -8);
      lVar5 = lVar13;
      (**(code **)(lVar16 + 0x30))(lVar13,1,lVar7);
      uVar3 = local_78;
      if ((int)lVar5 != 1) {
        (**(code **)(lVar16 + 0x20))(local_78,lVar13,lVar7);
        pcVar9 = *(code **)(lVar16 + 0x38);
        uVar15 = 0;
        goto LAB_1001d83e0;
      }
      (**(code **)(lVar10 + 8))(lVar13,lVar2);
      Swift::IteratorProtocol::_next();
      puVar4 = puVar12;
      (*pcVar9)(puVar12,1,lVar2);
    } while ((int)puVar4 != 1);
  }
  (**(code **)(local_88 + 8))(puVar12,lStack_80);
  pcVar9 = *(code **)(*(long *)(lVar7 + -8) + 0x38);
  uVar15 = 1;
  uVar3 = local_78;
LAB_1001d83e0:
  (*pcVar9)(uVar3,uVar15,1,lVar7);
  return;
}

