// rea decompile_all
// name: FUN_1001cc62c
// address: 0x1001cc62c
// body: available
// range: 0x1001cc62c-0x1001cc8d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001cc62c(undefined8 param_1,ulong param_2,long param_3,long param_4)

{
  int iVar1;
  undefined *puVar2;
  long lVar3;
  bool bVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  code *pcVar11;
  long lVar12;
  code *pcVar13;
  undefined8 uVar14;
  undefined1 *puVar15;
  long lVar16;
  undefined8 uVar17;
  undefined1 auStack_d0 [8];
  long local_c8;
  undefined *local_c0;
  long local_b8;
  long local_b0;
  long local_a8;
  long local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  long local_78;
  long local_70;
  ulong local_68;
  
  puVar2 = PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0;
  uVar17 = *(undefined8 *)(param_4 + 8);
  uVar14 = *(undefined8 *)(param_3 + 0x10);
  lVar5 = 0xff;
  local_98 = param_1;
  local_70 = param_4;
  local_68 = param_2;
  _swift_getAssociatedTypeWitness
            (0xff,uVar17,uVar14,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar6 = 0;
  _swift_getTupleTypeMetadata2(0,lVar5,lVar5,"lower upper ",0);
  local_a8 = *(long *)(lVar6 + -8);
  uVar9 = *(long *)(local_a8 + 0x40) + 0xfU & 0xfffffffffffffff0;
  puVar15 = auStack_d0 + -uVar9;
  lVar10 = (long)puVar15 - uVar9;
  uVar7 = uVar17;
  local_b0 = lVar10;
  local_a0 = lVar6;
  _swift_getAssociatedConformanceWitness
            (uVar17,uVar14,lVar5,puVar2,
             PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_Index__Swift_Comparable_100701978
            );
  local_80 = uVar7;
  local_c0 = (undefined *)Swift::Range::typeMetadataAccessor();
  local_b8 = lVar10 - (*(long *)(*(long *)(local_c0 + -8) + 0x40) + 0xfU & 0xfffffffffffffff0);
  local_c8 = *(long *)(lVar5 + -8);
  lVar12 = local_b8 - (*(long *)(local_c8 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar6 = 0;
  FUN_1001d2a1c(0,uVar14,*(undefined8 *)(param_3 + 0x18),uVar17);
  lVar16 = *(long *)(lVar6 + -8);
  lVar10 = lVar12 - (*(long *)(lVar16 + 0x40) + 0xfU & 0xfffffffffffffff0);
  local_78 = param_3;
  FUN_1001cb684(lVar10,param_3);
  uVar9 = local_68;
  uVar8 = local_68;
  local_90 = uVar14;
  local_88 = uVar17;
  FUN_1001cb42c(local_68,lVar10,uVar14);
  (**(code **)(lVar16 + 8))(lVar10,lVar6);
  if ((uVar8 & 1) != 0) {
                    /* WARNING: Does not return */
    pcVar11 = (code *)SoftwareBreakpoint(1,0x1001cc8d4);
    (*pcVar11)();
  }
  FUN_1001cc17c(lVar12,uVar9,local_78,local_70);
  bVar4 = Swift::Comparable::<__infix(lVar12,uVar9,lVar5,local_80);
  lVar10 = local_b0;
  lVar6 = local_c8;
  if (bVar4) {
    pcVar11 = *(code **)(local_c8 + 0x20);
    (*pcVar11)(local_b0,lVar12,lVar5);
    lVar3 = local_a0;
    (**(code **)(lVar6 + 0x10))(lVar10 + *(int *)(local_a0 + 0x30),uVar9,lVar5);
    lVar16 = local_a8;
    (**(code **)(local_a8 + 0x10))(puVar15,lVar10,lVar3);
    lVar12 = local_b8;
    iVar1 = *(int *)(lVar3 + 0x30);
    (*pcVar11)(local_b8,puVar15,lVar5);
    pcVar13 = *(code **)(lVar6 + 8);
    (*pcVar13)(puVar15 + iVar1,lVar5);
    (**(code **)(lVar16 + 0x20))(puVar15,lVar10,lVar3);
    (*pcVar11)(lVar12 + *(int *)(local_c0 + 0x24),puVar15 + *(int *)(lVar3 + 0x30),lVar5);
    (*pcVar13)(puVar15,lVar5);
    FUN_1001cb38c(local_98,lVar12,local_90);
    return;
  }
                    /* WARNING: Does not return */
  pcVar11 = (code *)SoftwareBreakpoint(1,0x1001cc8d8);
  (*pcVar11)();
}

