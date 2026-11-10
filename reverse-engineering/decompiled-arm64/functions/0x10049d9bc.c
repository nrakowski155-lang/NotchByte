// rea decompile_all
// name: FUN_10049d9bc
// address: 0x10049d9bc
// body: available
// range: 0x10049d9bc-0x10049dbcf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined8
FUN_10049d9bc(undefined8 param_1,undefined8 param_2,undefined8 param_3,long param_4,
             undefined8 param_5)

{
  undefined *puVar1;
  undefined8 *puVar2;
  ulong uVar3;
  NSString *pNVar4;
  undefined8 uVar5;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x12;
  ID unaff_x20;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  ulong local_78;
  long local_70;
  
  uVar5 = param_3;
  lVar6 = param_4;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(param_4 + -8) + 0x40));
  lVar7 = (long)&local_90 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (**(code **)(extraout_x12 + 0x10))(lVar7,uVar5,lVar6);
  puVar1 = &DAT_100778fe0;
  FUN_1001be828(&DAT_100778fe0);
  puVar2 = &local_90;
  _swift_dynamicCast(puVar2,lVar7,param_4,puVar1,6);
  lVar6 = local_70;
  uVar3 = local_78;
  if ((int)puVar2 == 0) {
    local_70 = 0;
    uStack_88 = 0;
    local_90 = 0;
    local_78 = 0;
    uStack_80 = 0;
    FUN_10049dd7c(&local_90);
  }
  else {
    FUN_10003655c(&local_90,local_78);
    (**(code **)(lVar6 + 0x10))(uVar3,lVar6);
    FUN_100009f08(&local_90);
    if ((uVar3 & 1) != 0) {
      pNVar4 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
      _objc_msgSend(unaff_x20,"removeObjectForKey:",pNVar4);
      return 0;
    }
  }
  FUN_10049ddbc(&local_90,param_3,param_4,param_4,param_5,param_5);
  uVar3 = local_78;
  if (local_78 == 0) {
    lVar6 = 0;
  }
  else {
    FUN_10003655c(&local_90,local_78);
    lVar8 = *(long *)(uVar3 - 8);
    (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar8 + 0x40));
    lVar7 = lVar7 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
    (**(code **)(lVar8 + 0x10))(lVar7);
    lVar6 = lVar7;
    Swift::__bridgeAnythingToObjectiveC(lVar7,uVar3);
    (**(code **)(lVar8 + 8))(lVar7,uVar3);
    FUN_100009f08(&local_90);
  }
  pNVar4 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  _objc_msgSend(unaff_x20,"setObject:forKey:",lVar6,pNVar4);
  _swift_unknownObjectRelease(lVar6);
  return 0;
}

