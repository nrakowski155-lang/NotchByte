// rea decompile_all
// name: FUN_1001cd4e4
// address: 0x1001cd4e4
// body: available
// range: 0x1001cd4e4-0x1001cd757 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1001cd634 to 0x1001cd758 FUN_1001cd758 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001cd4e4(undefined8 param_1,__int64 param_2,long param_3,long param_4)

{
  undefined8 uVar1;
  int iVar2;
  undefined *puVar3;
  long lVar4;
  __int64 _Var5;
  bool bVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  ulong uVar10;
  long lVar11;
  long unaff_x20;
  code *pcVar12;
  code *pcVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  undefined *local_a0;
  long local_98;
  long local_90;
  __int64 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  long local_68;
  
  puVar3 = PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0;
  uVar1 = *(undefined8 *)(param_4 + 0x10);
  uVar9 = *(undefined8 *)(param_4 + 0x18);
  lVar7 = 0xff;
  local_88 = param_2;
  local_78 = param_1;
  _swift_getAssociatedTypeWitness
            (0xff,uVar9,uVar1,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar8 = 0;
  _swift_getTupleTypeMetadata2(0,lVar7,lVar7,"lower upper ",0);
  local_90 = *(long *)(lVar8 + -8);
  uVar10 = *(long *)(local_90 + 0x40) + 0xfU & 0xfffffffffffffff0;
  lVar15 = (long)&local_a0 - uVar10;
  lVar16 = lVar15 - uVar10;
  local_80 = uVar1;
  local_70 = uVar9;
  _swift_getAssociatedConformanceWitness
            (uVar9,uVar1,lVar7,puVar3,
             PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_Index__Swift_Comparable_100701978
            );
  local_a0 = (undefined *)Swift::Range::typeMetadataAccessor();
  local_98 = lVar16 - (*(long *)(*(long *)(local_a0 + -8) + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar14 = *(long *)(lVar7 + -8);
  lVar11 = local_98 - (*(long *)(lVar14 + 0x40) + 0xfU & 0xfffffffffffffff0);
  local_68 = param_3;
  if (*(long *)(unaff_x20 + *(int *)(param_4 + 0x24)) == param_3) {
    FUN_1001cd758(local_78,param_4);
    return;
  }
  FUN_1001cd448(param_3,param_4);
  _Var5 = local_88;
  Swift::Collection::_index(local_88);
  bVar6 = Swift::Comparable::<__infix(_Var5,lVar11,lVar7,uVar9);
  if (bVar6) {
    (**(code **)(lVar14 + 0x10))(lVar16,_Var5,lVar7);
    pcVar12 = *(code **)(lVar14 + 0x20);
    (*pcVar12)(lVar16 + *(int *)(lVar8 + 0x30),lVar11,lVar7);
    lVar4 = local_90;
    (**(code **)(local_90 + 0x10))(lVar15,lVar16,lVar8);
    lVar11 = local_98;
    iVar2 = *(int *)(lVar8 + 0x30);
    (*pcVar12)(local_98,lVar15,lVar7);
    pcVar13 = *(code **)(lVar14 + 8);
    (*pcVar13)(lVar15 + iVar2,lVar7);
    (**(code **)(lVar4 + 0x20))(lVar15,lVar16,lVar8);
    (*pcVar12)(lVar11 + *(int *)(local_a0 + 0x24),lVar15 + *(int *)(lVar8 + 0x30),lVar7);
    (*pcVar13)(lVar15,lVar7);
    FUN_1001cd9a0(local_78,lVar11,local_68,local_80,local_70);
    return;
  }
                    /* WARNING: Does not return */
  pcVar12 = (code *)SoftwareBreakpoint(1,0x1001cd758);
  (*pcVar12)();
}

