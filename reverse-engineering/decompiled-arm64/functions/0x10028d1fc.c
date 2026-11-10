// rea decompile_all
// name: FUN_10028d1fc
// address: 0x10028d1fc
// body: available
// range: 0x10028d1fc-0x10028d387 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10028d384 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_10028d1fc(Data param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  code *pcVar3;
  Data DVar4;
  Data DVar5;
  char *pcVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  void *pvVar9;
  String local_78;
  undefined8 local_68;
  undefined8 uStack_60;
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_1006fe318;
  local_68 = 0;
  puVar7 = &local_68;
  _SecKeyCopyExternalRepresentation(param_1.unknown,puVar7);
  if (param_1.unknown == (undefined *)0x0) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1,0x10028d384);
    (*pcVar3)();
  }
  DVar4 = Foundation::Data::__unconditionallyBridgeFromObjectiveC(param_1);
  FUN_10008645c(DVar4.unknown,puVar7);
  DVar5 = DVar4;
  puVar8 = puVar7;
  FUN_10028fa48(DVar4.unknown,puVar7);
  FUN_1000863a4(DVar4.unknown,puVar7);
  FUN_10008645c(DVar5.unknown,puVar8);
  pcVar6 = (char *)0x2045544156495250;
  pvVar9 = (void *)0xeb0000000059454b;
  FUN_1002906ac(0x2045544156495250,0xeb0000000059454b,DVar5.unknown,puVar8);
  _swift_bridgeObjectRelease(0xeb0000000059454b);
  FUN_1000863a4(DVar5.unknown,puVar8);
  local_68 = 10;
  uStack_60 = 0xe100000000000000;
  local_78.bridgeObject = pvVar9;
  local_78.str = pcVar6;
  _swift_bridgeObjectRetain(pvVar9);
  puVar2 = PTR___protocol_witness_table_for_Swift_String___Swift_Sequence_in_Swift_1007014a0;
  puVar1 = PTR___type_metadata_for_Swift_String_100701480;
  local_78 = Swift::String::_init
                       (&local_78,PTR___type_metadata_for_Swift_String_100701480,
                        PTR___protocol_witness_table_for_Swift_String___Swift_LosslessStringConvertible_in_Swift_1007014c8
                        ,
                        PTR___protocol_witness_table_for_Swift_String___Swift_Sequence_in_Swift_1007014a0
                       );
  Swift::String::_append(&local_68,puVar1,puVar2);
  FUN_1000863a4(DVar5.unknown,puVar8);
  FUN_1000863a4(DVar4.unknown,puVar7);
  _swift_bridgeObjectRelease(pvVar9);
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail(local_78.str,local_78.bridgeObject);
}

