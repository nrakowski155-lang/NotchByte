// rea decompile_all
// name: FUN_10049f1f4
// address: 0x10049f1f4
// body: available
// range: 0x10049f1f4-0x10049f2ab inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */

undefined8 FUN_10049f1f4(long param_1)

{
  undefined *puVar1;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  long lStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  long local_58;
  undefined1 auStack_48 [32];
  undefined8 local_28;
  
  _objc_getAssociatedObject();
  if (param_1 == 0) {
    uStack_88 = 0;
    local_90 = 0;
    lStack_78 = 0;
    uStack_80 = 0;
  }
  else {
    Swift::__bridgeAnyObjectToAny();
    _swift_unknownObjectRelease(param_1);
  }
  uStack_68 = uStack_88;
  local_70 = local_90;
  local_58 = lStack_78;
  uStack_60 = uStack_80;
  if (lStack_78 == 0) {
    FUN_10024dacc(&local_70,&DAT_100777c00);
    local_28 = 0;
  }
  else {
    FUN_10003c3f8(&local_70,auStack_48);
    puVar1 = &DAT_100779dd0;
    FUN_1001be828(&DAT_100779dd0);
    _swift_dynamicCast(&local_28,auStack_48,PTR___type_metadata_for_Any_1007028c8 + 8,puVar1,7);
  }
  return local_28;
}

