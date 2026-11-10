// rea decompile_all
// name: FUN_1004e36ec
// address: 0x1004e36ec
// body: available
// range: 0x1004e36ec-0x1004e3837 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004e36ec(long param_1,long param_2,undefined8 param_3)

{
  int iVar1;
  long lVar2;
  undefined *puVar3;
  undefined1 auStack_70 [24];
  undefined1 auStack_58 [24];
  
  FUN_1004df718();
  _swift_allocObject();
  _swift_bridgeObjectRetain(param_3);
  FUN_1004df72c(param_2,param_3,0x200000000);
  if (param_2 != 0) {
    puVar3 = &DAT_10077ad20;
    FUN_1001be828();
    lVar2 = _TtC9SwiftDate9ISOParser::parsedDate;
    iVar1 = *(int *)(puVar3 + 0x30);
    _swift_beginAccess(param_2 + _TtC9SwiftDate9ISOParser::parsedDate,auStack_58,0,0);
    FUN_10023643c(param_2 + lVar2,param_1,&DAT_10077a7f8);
    lVar2 = _TtC9SwiftDate9ISOParser::parsedTimeZone;
    _swift_beginAccess(param_2 + _TtC9SwiftDate9ISOParser::parsedTimeZone,auStack_70,0,0);
    FUN_10023643c(param_2 + lVar2,param_1 + iVar1,&DAT_10077a878);
    _swift_release(param_2);
    (**(code **)(*(long *)(puVar3 + -8) + 0x38))(param_1,0,1,puVar3);
    return;
  }
  puVar3 = &DAT_10077ad20;
  FUN_1001be828();
                    /* WARNING: Could not recover jumptable at 0x0001004e3834. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)(puVar3 + -8) + 0x38))(param_1,1,1,puVar3);
  return;
}

