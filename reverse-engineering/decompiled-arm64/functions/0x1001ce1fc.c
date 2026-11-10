// rea decompile_all
// name: FUN_1001ce1fc
// address: 0x1001ce1fc
// body: available
// range: 0x1001ce1fc-0x1001ce3eb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001ce1fc(undefined8 param_1,long param_2,long param_3,long param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  code *pcVar3;
  long lVar4;
  long lVar5;
  Range RVar6;
  long lVar7;
  long lVar8;
  undefined1 *puVar9;
  undefined1 auStack_70 [8];
  undefined8 local_68;
  
  uVar1 = *(undefined8 *)(param_4 + 0x10);
  uVar2 = *(undefined8 *)(param_4 + 0x18);
  lVar4 = 0;
  _swift_getAssociatedTypeWitness
            (0,uVar2,uVar1,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar8 = *(long *)(lVar4 + -8);
  puVar9 = auStack_70 + -(*(long *)(lVar8 + 0x40) + 0xfU & 0xfffffffffffffff0);
  if (param_3 == 0) {
    lVar4 = 0;
    FUN_1001d2ab4(0,uVar1,uVar2);
                    /* WARNING: Could not recover jumptable at 0x0001001ce364. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(long *)(lVar4 + -8) + 0x10))(param_1,param_2,lVar4);
    return;
  }
  lVar5 = 0;
  local_68 = param_1;
  FUN_1001d2ab4(0,uVar1,uVar2);
  lVar7 = *(long *)(param_2 + *(int *)(lVar5 + 0x24));
  lVar5 = lVar7 + param_3;
  if (param_3 < 1) {
    if (SCARRY8(lVar7,param_3)) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x1001ce3e8);
      (*pcVar3)();
    }
    lVar7 = lVar5;
    FUN_1001ce3ec();
    if (SBORROW8(0,lVar7)) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x1001ce3ec);
      (*pcVar3)();
    }
    Swift::Collection::_index(param_2);
    FUN_1001cda64(local_68,puVar9,lVar5,param_4);
  }
  else {
    if (SCARRY8(lVar7,param_3)) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x1001ce3e4);
      (*pcVar3)();
    }
    FUN_1001ce3ec(lVar7,lVar5);
    _swift_getAssociatedConformanceWitness
              (uVar2,uVar1,lVar4,
               PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
               PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_Index__Swift_Comparable_100701978
              );
    RVar6 = Swift::Range::typeMetadataAccessor();
    Swift::Collection::_index(param_2 + *(int *)(RVar6.unknown + 0x24));
    FUN_1001cd4e4(local_68,puVar9,lVar5,param_4);
  }
  (**(code **)(lVar8 + 8))(puVar9,lVar4);
  return;
}

