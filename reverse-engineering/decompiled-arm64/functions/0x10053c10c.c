// rea decompile_all
// name: FUN_10053c10c
// address: 0x10053c10c
// body: available
// range: 0x10053c10c-0x10053c217 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10053c10c(undefined8 *param_1,byte *param_2)

{
  byte bVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  
  bVar1 = *param_2;
  if (bVar1 < 2) {
    if (bVar1 == 0) {
      if (DAT_10077e7b0 != -1) {
        _swift_once(&DAT_10077e7b0,FUN_100567bc8);
      }
      puVar3 = &DAT_1007846d0;
    }
    else {
      if (DAT_10077e7a0 != -1) {
        _swift_once(&DAT_10077e7a0,FUN_100567b24);
      }
      puVar3 = &DAT_1007846c0;
    }
  }
  else if (bVar1 == 2) {
    if (DAT_10077e7a8 != -1) {
      _swift_once(&DAT_10077e7a8,FUN_100567b74);
    }
    puVar3 = &DAT_1007846c8;
  }
  else {
    if (DAT_10077e7b8 != -1) {
      _swift_once(&DAT_10077e7b8,FUN_100567c20);
    }
    puVar3 = &DAT_1007846d8;
  }
  uVar2 = *puVar3;
  _swift_retain();
  *param_1 = uVar2;
  return;
}

