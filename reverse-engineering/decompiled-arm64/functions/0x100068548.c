// rea decompile_all
// name: FUN_100068548
// address: 0x100068548
// body: available
// range: 0x100068548-0x10006879b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_100068548(char *param_1,undefined8 param_2,undefined8 param_3,long param_4,ID param_5)

{
  undefined8 uVar1;
  State SVar2;
  undefined *puVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  void *pvVar6;
  void *pvVar7;
  String SVar8;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 local_58;
  
  if (*param_1 == '\x01') {
    _objc_msgSend(param_5,"calendarIdentifier");
    SVar8 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
    uVar1 = *(undefined8 *)(param_4 + 0x30);
    uVar5 = *(undefined8 *)(param_4 + 0x38);
    local_70 = uVar1;
    uStack_68 = uVar5;
    local_60 = uVar5;
    local_58 = uVar1;
    FUN_10006a83c(&local_58);
    FUN_100003c28(&local_60);
    puVar3 = &DAT_1007617a8;
    FUN_1000025c4();
    SwiftUI::State::get_wrappedValue((State)(char)puVar3);
    FUN_1001b5588(&local_70,SVar8.str,SVar8.bridgeObject);
    _swift_bridgeObjectRelease(uStack_68);
    local_98 = local_78;
    local_90 = uVar1;
    uStack_88 = uVar5;
    SwiftUI::State::set_wrappedValue((State *)&local_90,&local_98,puVar3);
    FUN_10006a864(&local_58);
    puVar4 = &local_60;
  }
  else {
    _objc_msgSend(param_5,"calendarIdentifier");
    SVar8 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
    pvVar6 = SVar8.bridgeObject;
    uVar1 = *(undefined8 *)(param_4 + 0x30);
    uVar5 = *(undefined8 *)(param_4 + 0x38);
    local_90 = uVar1;
    local_70 = uVar1;
    uStack_68 = uVar5;
    local_58 = uVar5;
    FUN_10006a83c(&local_90);
    FUN_100003c28(&local_58);
    puVar3 = &DAT_1007617a8;
    FUN_1000025c4();
    SwiftUI::State::get_wrappedValue((State)(char)puVar3);
    pvVar7 = pvVar6;
    FUN_1001b6fd0(SVar8.str,pvVar6);
    _swift_bridgeObjectRelease(pvVar6);
    _swift_bridgeObjectRelease(pvVar7);
    local_78 = local_60;
    local_70 = uVar1;
    uStack_68 = uVar5;
    SwiftUI::State::set_wrappedValue((State *)&local_70,&local_78,puVar3);
    FUN_10006a864(&local_90);
    puVar4 = &local_58;
  }
  FUN_10001b3f0(puVar4);
  uStack_68 = *(undefined8 *)(param_4 + 0x28);
  local_70 = *(undefined8 *)(param_4 + 0x20);
  SVar2.unfulfilled = 0x98;
  FUN_1000025c4();
  SwiftUI::State::get_wrappedValue(SVar2);
  uVar1 = local_78;
  FUN_10006a3cc(param_4);
  uVar5 = uVar1;
  FUN_100069e20(uVar1,param_4);
  FUN_10006a88c(param_4);
  _swift_bridgeObjectRelease(uVar1);
  if (DAT_100759d18 != -1) {
    _swift_once(&DAT_100759d18,FUN_1001acd3c);
  }
  uVar1 = DAT_100782d20;
  _swift_retain(DAT_100782d20);
  FUN_1001af4bc(uVar5);
  _swift_bridgeObjectRelease(uVar5);
  _swift_release(uVar1);
  return;
}

