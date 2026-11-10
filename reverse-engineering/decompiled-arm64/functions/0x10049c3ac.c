// rea decompile_all
// name: FUN_10049c3ac
// address: 0x10049c3ac
// body: available
// range: 0x10049c3ac-0x10049c4ef inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined8 FUN_10049c3ac(undefined8 param_1,undefined8 param_2,undefined1 param_3)

{
  ulong uVar1;
  undefined *puVar2;
  ulong *puVar3;
  ulong uVar4;
  NSString *pNVar5;
  ID unaff_x20;
  undefined1 local_81;
  ulong local_80 [6];
  
  puVar2 = &DAT_100778fe0;
  local_81 = param_3;
  FUN_1001be828(&DAT_100778fe0);
  puVar3 = local_80;
  _swift_dynamicCast(puVar3,&local_81,PTR___type_metadata_for_Swift_Bool_100701758,puVar2,6);
  uVar1 = local_80[4];
  uVar4 = local_80[3];
  if ((int)puVar3 == 0) {
    local_80[4] = 0;
    local_80[1] = 0;
    local_80[0] = 0;
    local_80[3] = 0;
    local_80[2] = 0;
    FUN_10024dacc(local_80,&DAT_100778fe8);
  }
  else {
    FUN_10003655c(local_80,local_80[3]);
    (**(code **)(uVar1 + 0x10))(uVar4,uVar1);
    FUN_100009f08(local_80);
    if ((uVar4 & 1) != 0) {
      pNVar5 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
      _objc_msgSend(unaff_x20,"removeObjectForKey:",pNVar5);
      return 0;
    }
  }
  local_80[0] = CONCAT71(local_80[0]._1_7_,param_3) & 0xffffffffffffff01;
  puVar3 = local_80;
  Swift::__bridgeAnythingNonVerbatimToObjectiveC
            (puVar3,PTR___type_metadata_for_Swift_Bool_100701758);
  pNVar5 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  _objc_msgSend(unaff_x20,"setObject:forKey:",puVar3,pNVar5);
  _swift_unknownObjectRelease(puVar3);
  return 0;
}

