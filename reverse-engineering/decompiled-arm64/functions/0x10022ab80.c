// rea decompile_all
// name: FUN_10022ab80
// address: 0x10022ab80
// body: available
// range: 0x10022ab80-0x10022adab inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10022ab80(undefined8 param_1,long param_2,long param_3)

{
  undefined8 uVar1;
  long lVar2;
  int iVar3;
  undefined *puVar4;
  bool bVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  Range RVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  code *pcVar13;
  long lVar14;
  code *pcVar15;
  long lVar16;
  long lVar17;
  long local_90;
  long local_88;
  undefined8 local_80;
  
  puVar4 = PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0;
  uVar1 = *(undefined8 *)(param_3 + 0x10);
  lVar2 = *(long *)(param_3 + 0x18);
  lVar6 = 0xff;
  local_80 = param_1;
  _swift_getAssociatedTypeWitness
            (0xff,lVar2,uVar1,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar7 = 0;
  _swift_getTupleTypeMetadata2(0,lVar6,lVar6,"lower upper ",0);
  local_88 = *(long *)(lVar7 + -8);
  uVar11 = *(long *)(local_88 + 0x40) + 0xfU & 0xfffffffffffffff0;
  lVar16 = (long)&local_90 - uVar11;
  lVar12 = lVar16 - uVar11;
  lVar8 = lVar2;
  _swift_getAssociatedConformanceWitness
            (lVar2,uVar1,lVar6,puVar4,
             PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_Index__Swift_Comparable_100701978
            );
  RVar9 = Swift::Range::typeMetadataAccessor();
  local_90 = *(long *)(RVar9.unknown + -8);
  lVar17 = lVar12 - (*(long *)(local_90 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar10 = 0;
  FUN_10022a950(0,uVar1,lVar2);
  lVar10 = (long)*(int *)(lVar10 + 0x24);
  bVar5 = Swift::Equatable::___infix(param_2,param_2 + lVar10,lVar6,*(undefined8 *)(lVar8 + 8));
  if (bVar5) {
                    /* WARNING: Does not return */
    pcVar13 = (code *)SoftwareBreakpoint(1,0x10022ada8);
    (*pcVar13)();
  }
  bVar5 = Swift::Comparable::<__infix(param_2,param_2 + lVar10,lVar6,lVar8);
  if (bVar5) {
    lVar14 = *(long *)(lVar6 + -8);
    pcVar13 = *(code **)(lVar14 + 0x10);
    (*pcVar13)(lVar12,param_2,lVar6);
    (*pcVar13)(lVar12 + *(int *)(lVar7 + 0x30),param_2 + lVar10,lVar6);
    lVar8 = local_88;
    (**(code **)(local_88 + 0x10))(lVar16,lVar12,lVar7);
    iVar3 = *(int *)(lVar7 + 0x30);
    pcVar13 = *(code **)(lVar14 + 0x20);
    (*pcVar13)(lVar17,lVar16,lVar6);
    pcVar15 = *(code **)(lVar14 + 8);
    (*pcVar15)(lVar16 + iVar3,lVar6);
    (**(code **)(lVar8 + 0x20))(lVar16,lVar12,lVar7);
    (*pcVar13)(lVar17 + *(int *)(RVar9.unknown + 0x24),lVar16 + *(int *)(lVar7 + 0x30),lVar6);
    (*pcVar15)(lVar16,lVar6);
    __dispatch_thunk_of_Swift_Collection_subscript_getter____Swift_Range<A_Index>___>_A_SubSequence
              (local_80,lVar17,uVar1,lVar2);
    (**(code **)(local_90 + 8))(lVar17,RVar9.unknown);
    return;
  }
                    /* WARNING: Does not return */
  pcVar13 = (code *)SoftwareBreakpoint(1,0x10022adac);
  (*pcVar13)();
}

