// rea decompile_all
// name: FUN_100516df4
// address: 0x100516df4
// body: available
// range: 0x100516df4-0x100516ec3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_100516df4(Notification param_1)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 local_58;
  undefined1 auStack_50 [24];
  long local_38;
  
  Foundation::Notification::_get_object(param_1);
  if (local_38 == 0) {
    FUN_10024dacc(auStack_50,&DAT_10077bf10);
  }
  else {
    uVar1 = 0;
    FUN_1005184f4(0);
    puVar2 = &local_58;
    _swift_dynamicCast(puVar2,auStack_50,PTR___type_metadata_for_Any_1007028c8 + 8,uVar1,6);
    if (((ulong)puVar2 & 1) != 0) {
      uVar1 = 0;
      FUN_1005167d4(0);
      _swift_dynamicCastClassUnconditional(local_58,uVar1,0,0,0);
      FUN_100516ec4(local_58);
    }
  }
  return;
}

