// rea decompile_all
// name: FUN_100208ec0
// address: 0x100208ec0
// body: available
// range: 0x100208ec0-0x100209137 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100208ec0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  long param_5)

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
  long lVar11;
  undefined8 uVar12;
  code *pcVar13;
  long lVar14;
  long local_c0;
  long local_b8;
  long local_b0;
  long local_a8;
  long local_a0;
  undefined *local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  long local_70;
  
  puVar2 = PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0;
  uVar12 = *(undefined8 *)(param_5 + 8);
  lVar6 = 0xff;
  local_90 = param_1;
  local_88 = param_2;
  local_80 = param_3;
  local_70 = param_5;
  _swift_getAssociatedTypeWitness
            (0xff,uVar12,param_4,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar7 = 0;
  _swift_getTupleTypeMetadata2(0,lVar6,lVar6,"lower upper ",0);
  local_a0 = *(long *)(lVar7 + -8);
  uVar8 = *(long *)(local_a0 + 0x40) + 0xfU & 0xfffffffffffffff0;
  lVar9 = (long)&local_c0 - uVar8;
  local_b0 = lVar9 - uVar8;
  local_c0 = *(long *)(lVar6 + -8);
  uVar8 = *(long *)(local_c0 + 0x40) + 0xfU & 0xfffffffffffffff0;
  lVar14 = local_b0 - uVar8;
  lVar11 = lVar14 - uVar8;
  _swift_getAssociatedConformanceWitness
            (uVar12,param_4,lVar6,puVar2,
             PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_Index__Swift_Comparable_100701978
            );
  local_98 = (undefined *)Swift::Range::typeMetadataAccessor();
  local_a8 = *(long *)(local_98 + -8);
  local_b8 = lVar11 - (*(long *)(local_a8 + 0x40) + 0xfU & 0xfffffffffffffff0);
  Swift::Collection::_get_startIndex();
  local_78 = param_4;
  Swift::Collection::_get_endIndex();
  bVar5 = Swift::Comparable::<__infix(lVar11,lVar14,lVar6,uVar12);
  lVar4 = local_b0;
  lVar3 = local_c0;
  if (bVar5) {
    pcVar10 = *(code **)(local_c0 + 0x20);
    (*pcVar10)(local_b0,lVar11,lVar6);
    (*pcVar10)(lVar4 + *(int *)(lVar7 + 0x30),lVar14,lVar6);
    lVar14 = local_a0;
    (**(code **)(local_a0 + 0x10))(lVar9,lVar4,lVar7);
    lVar11 = local_b8;
    iVar1 = *(int *)(lVar7 + 0x30);
    (*pcVar10)(local_b8,lVar9,lVar6);
    pcVar13 = *(code **)(lVar3 + 8);
    (*pcVar13)(lVar9 + iVar1,lVar6);
    (**(code **)(lVar14 + 0x20))(lVar9,lVar4,lVar7);
    puVar2 = local_98;
    (*pcVar10)(lVar11 + *(int *)(local_98 + 0x24),lVar9 + *(int *)(lVar7 + 0x30),lVar6);
    (*pcVar13)(lVar9,lVar6);
    FUN_100208de4(local_90,lVar11,local_88,local_80,local_78,local_70);
    (**(code **)(local_a8 + 8))(lVar11,puVar2);
    return;
  }
                    /* WARNING: Does not return */
  pcVar10 = (code *)SoftwareBreakpoint(1,0x100209138);
  (*pcVar10)();
}

