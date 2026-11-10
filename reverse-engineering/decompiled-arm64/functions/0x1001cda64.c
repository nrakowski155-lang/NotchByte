// rea decompile_all
// name: FUN_1001cda64
// address: 0x1001cda64
// body: available
// range: 0x1001cda64-0x1001cdc8f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001cda64(undefined8 param_1,undefined8 param_2,undefined8 param_3,long param_4)

{
  undefined8 uVar1;
  int iVar2;
  undefined *puVar3;
  bool bVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  ulong uVar8;
  code *pcVar9;
  code *pcVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  undefined *local_a0;
  long local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  
  puVar3 = PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0;
  uVar1 = *(undefined8 *)(param_4 + 0x10);
  uVar7 = *(undefined8 *)(param_4 + 0x18);
  lVar5 = 0xff;
  local_90 = param_1;
  local_70 = param_2;
  _swift_getAssociatedTypeWitness
            (0xff,uVar7,uVar1,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar6 = 0;
  _swift_getTupleTypeMetadata2(0,lVar5,lVar5,"lower upper ",0);
  local_98 = *(long *)(lVar6 + -8);
  uVar8 = *(long *)(local_98 + 0x40) + 0xfU & 0xfffffffffffffff0;
  lVar13 = (long)&local_a0 - uVar8;
  lVar15 = lVar13 - uVar8;
  local_88 = uVar1;
  local_80 = uVar7;
  _swift_getAssociatedConformanceWitness
            (uVar7,uVar1,lVar5,puVar3,
             PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_Index__Swift_Comparable_100701978
            );
  local_a0 = (undefined *)Swift::Range::typeMetadataAccessor();
  uVar1 = local_70;
  lVar12 = lVar15 - (*(long *)(*(long *)(local_a0 + -8) + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar14 = *(long *)(lVar5 + -8);
  lVar11 = lVar12 - (*(long *)(lVar14 + 0x40) + 0xfU & 0xfffffffffffffff0);
  local_78 = param_3;
  FUN_1001cd494(lVar11,local_70,param_3,param_4);
  bVar4 = Swift::Comparable::<__infix(lVar11,uVar1,lVar5,uVar7);
  if (bVar4) {
    pcVar9 = *(code **)(lVar14 + 0x20);
    (*pcVar9)(lVar15,lVar11,lVar5);
    (**(code **)(lVar14 + 0x10))(lVar15 + *(int *)(lVar6 + 0x30),uVar1,lVar5);
    lVar11 = local_98;
    (**(code **)(local_98 + 0x10))(lVar13,lVar15,lVar6);
    iVar2 = *(int *)(lVar6 + 0x30);
    (*pcVar9)(lVar12,lVar13,lVar5);
    pcVar10 = *(code **)(lVar14 + 8);
    (*pcVar10)(lVar13 + iVar2,lVar5);
    (**(code **)(lVar11 + 0x20))(lVar13,lVar15,lVar6);
    (*pcVar9)(lVar12 + *(int *)(local_a0 + 0x24),lVar13 + *(int *)(lVar6 + 0x30),lVar5);
    (*pcVar10)(lVar13,lVar5);
    FUN_1001cd9a0(local_90,lVar12,local_78,local_88,local_80);
    return;
  }
                    /* WARNING: Does not return */
  pcVar9 = (code *)SoftwareBreakpoint(1,0x1001cdc90);
  (*pcVar9)();
}

