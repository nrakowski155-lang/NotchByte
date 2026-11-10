// rea decompile_all
// name: FUN_1004ec39c
// address: 0x1004ec39c
// body: available
// range: 0x1004ec39c-0x1004ec497 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004ec39c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  long param_5,undefined8 param_6)

{
  undefined *puVar1;
  undefined1 auStack_68 [24];
  
  if (param_5 == 0) {
    if (DAT_10077a4f0 != -1) {
      _swift_once(&DAT_10077a4f0,FUN_1004ec898);
    }
    _swift_beginAccess(&DAT_1007844a0,auStack_68,0,0);
    puVar1 = DAT_1007844a0;
    _swift_bridgeObjectRetain(DAT_1007844a0);
  }
  else {
    puVar1 = &DAT_10077a8e0;
    FUN_1001be828();
    _swift_allocObject();
    *(undefined8 *)(puVar1 + 0x18) = 2;
    *(undefined8 *)(puVar1 + 0x10) = 1;
    *(undefined8 *)(puVar1 + 0x20) = param_4;
    *(long *)(puVar1 + 0x28) = param_5;
  }
  _swift_bridgeObjectRetain(param_5);
  FUN_1004ec498(param_1,param_2,param_3,puVar1,param_6);
  _swift_bridgeObjectRelease(puVar1);
  return;
}

