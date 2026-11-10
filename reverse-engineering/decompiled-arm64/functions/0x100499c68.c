// rea decompile_all
// name: FUN_100499c68
// address: 0x100499c68
// body: available
// range: 0x100499c68-0x100499d3b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined1 * FUN_100499c68(undefined8 param_1)

{
  undefined8 uVar1;
  undefined1 *puVar2;
  undefined1 local_68 [8];
  undefined1 auStack_60 [24];
  long local_48;
  undefined1 auStack_40 [32];
  
  FUN_10023643c(param_1,auStack_60,&DAT_100777c00);
  if (local_48 == 0) {
    FUN_10024dacc(auStack_60,&DAT_100777c00);
    puVar2 = (undefined1 *)0x2;
  }
  else {
    FUN_10003c3f8(auStack_60,auStack_40);
    FUN_10000e624(auStack_40,auStack_60);
    uVar1 = 0;
    FUN_10000f128(0,&DAT_1007794b8,&PTR__OBJC_CLASS___NSNull_100746be8);
    puVar2 = local_68;
    _swift_dynamicCast(puVar2,auStack_60,PTR___type_metadata_for_Any_1007028c8 + 8,uVar1,6);
    if (((ulong)puVar2 & 1) == 0) {
      puVar2 = auStack_40;
      FUN_100498fe0(puVar2);
      FUN_100009f08(auStack_40);
    }
    else {
      FUN_100009f08(auStack_40);
      puVar2 = (undefined1 *)0x2;
    }
  }
  return puVar2;
}

