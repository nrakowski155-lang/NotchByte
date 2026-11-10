// rea decompile_all
// name: FUN_100491614
// address: 0x100491614
// body: available
// range: 0x100491614-0x100491733 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_100491614(undefined8 param_1,undefined8 param_2,undefined8 param_3,long param_4,
                  undefined8 param_5)

{
  undefined8 uVar1;
  undefined1 *puVar2;
  long lVar3;
  undefined1 local_78 [8];
  undefined1 auStack_70 [24];
  long local_58;
  undefined1 auStack_50 [32];
  
  FUN_10023643c(param_2,auStack_70,&DAT_100777c00);
  if (local_58 == 0) {
    FUN_10024dacc(auStack_70,&DAT_100777c00);
  }
  else {
    FUN_10003c3f8(auStack_70,auStack_50);
    FUN_10000e624(auStack_50,auStack_70);
    uVar1 = 0;
    FUN_10000f128(0,&DAT_1007794b8,&PTR__OBJC_CLASS___NSNull_100746be8);
    puVar2 = local_78;
    _swift_dynamicCast(puVar2,auStack_70,PTR___type_metadata_for_Any_1007028c8 + 8,uVar1,6);
    if ((int)puVar2 == 0) {
      lVar3 = param_4;
      FUN_100003668(param_4,param_4,param_5,param_5);
      FUN_10049e1fc(param_1,auStack_50,lVar3,param_4,param_4,param_5,param_5);
      FUN_100009f08(auStack_50);
      return;
    }
    FUN_100009f08(auStack_50);
  }
  (**(code **)(*(long *)(param_4 + -8) + 0x38))(param_1,1,1,param_4);
  return;
}

