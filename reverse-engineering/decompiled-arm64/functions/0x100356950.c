// rea decompile_all
// name: FUN_100356950
// address: 0x100356950
// body: available
// range: 0x100356950-0x100356a73 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x000100356a60) */

void FUN_100356950(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long unaff_x21;
  undefined8 local_48;
  undefined8 local_38;
  
  uVar2 = 0;
  FUN_100334ed0(0,0x400,0,PTR___swiftEmptyArrayStorage_1007028e8);
  local_38 = uVar2;
  FUN_10035bf74(param_1,&local_38,param_4);
  uVar2 = local_38;
  if (unaff_x21 == 0) {
    local_48 = param_1;
    _swift_bridgeObjectRetain_n(local_38,2);
    _swift_bridgeObjectRetain(param_1);
    FUN_10035da8c(&local_48,uVar2);
    _swift_bridgeObjectRelease(param_1);
    _swift_bridgeObjectRelease(uVar2);
    uVar1 = local_48;
    FUN_10035dce8(param_2,param_3,1);
    _swift_release(uVar1);
    _swift_bridgeObjectRelease_n(uVar2,2);
  }
  else {
    _swift_bridgeObjectRelease(local_38);
  }
  return;
}

