// rea decompile_all
// name: FUN_10022005c
// address: 0x10022005c
// body: available
// range: 0x10022005c-0x1002202b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10022005c(undefined8 param_1,undefined8 param_2,undefined8 param_3,long param_4,
                  undefined8 param_5)

{
  int iVar1;
  undefined *puVar2;
  long lVar3;
  long lVar4;
  bool bVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  code *pcVar10;
  undefined8 uVar11;
  code *pcVar12;
  long lVar13;
  long lVar14;
  undefined1 *puVar15;
  undefined1 auStack_c0 [8];
  long local_b8;
  long local_b0;
  undefined *local_a8;
  long local_a0;
  long local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  long local_78;
  undefined8 local_70;
  
  puVar2 = PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0;
  uVar11 = *(undefined8 *)(param_4 + 8);
  lVar6 = 0xff;
  local_90 = param_1;
  uStack_88 = param_2;
  local_78 = param_4;
  local_70 = param_5;
  _swift_getAssociatedTypeWitness
            (0xff,uVar11,param_3,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar7 = 0;
  _swift_getTupleTypeMetadata2(0,lVar6,lVar6,"lower upper ",0);
  local_98 = *(long *)(lVar7 + -8);
  uVar8 = *(long *)(local_98 + 0x40) + 0xfU & 0xfffffffffffffff0;
  puVar15 = auStack_c0 + -uVar8;
  local_a0 = (long)puVar15 - uVar8;
  local_b8 = *(long *)(lVar6 + -8);
  uVar8 = *(long *)(local_b8 + 0x40) + 0xfU & 0xfffffffffffffff0;
  lVar9 = local_a0 - uVar8;
  lVar13 = lVar9 - uVar8;
  _swift_getAssociatedConformanceWitness
            (uVar11,param_3,lVar6,puVar2,
             PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_Index__Swift_Comparable_100701978
            );
  local_a8 = (undefined *)Swift::Range::typeMetadataAccessor();
  local_b0 = *(long *)(local_a8 + -8);
  lVar14 = lVar13 - (*(long *)(local_b0 + 0x40) + 0xfU & 0xfffffffffffffff0);
  Swift::Collection::_get_startIndex();
  local_80 = param_3;
  Swift::Collection::_get_endIndex();
  bVar5 = Swift::Comparable::<__infix(lVar13,lVar9,lVar6,uVar11);
  lVar4 = local_a0;
  lVar3 = local_b8;
  if (bVar5) {
    pcVar10 = *(code **)(local_b8 + 0x20);
    (*pcVar10)(local_a0,lVar13,lVar6);
    (*pcVar10)(lVar4 + *(int *)(lVar7 + 0x30),lVar9,lVar6);
    lVar9 = local_98;
    (**(code **)(local_98 + 0x10))(puVar15,lVar4,lVar7);
    iVar1 = *(int *)(lVar7 + 0x30);
    (*pcVar10)(lVar14,puVar15,lVar6);
    pcVar12 = *(code **)(lVar3 + 8);
    (*pcVar12)(puVar15 + iVar1,lVar6);
    (**(code **)(lVar9 + 0x20))(puVar15,lVar4,lVar7);
    puVar2 = local_a8;
    (*pcVar10)(lVar14 + *(int *)(local_a8 + 0x24),puVar15 + *(int *)(lVar7 + 0x30),lVar6);
    (*pcVar12)(puVar15,lVar6);
    FUN_10021fbcc(local_90,lVar14,uStack_88,local_80,local_78,local_70);
    (**(code **)(local_b0 + 8))(lVar14,puVar2);
    return;
  }
                    /* WARNING: Does not return */
  pcVar10 = (code *)SoftwareBreakpoint(1,0x1002202b8);
  (*pcVar10)();
}

