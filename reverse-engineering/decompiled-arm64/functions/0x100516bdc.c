// rea decompile_all
// name: FUN_100516bdc
// address: 0x100516bdc
// body: available
// range: 0x100516bdc-0x100516ce3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_100516bdc(ID param_1)

{
  undefined8 *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  byte bVar6;
  State SVar7;
  undefined *puVar8;
  long unaff_x20;
  String local_80;
  Binding local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  
  puVar1 = (undefined8 *)
           (unaff_x20 + _TtCV10CodeEditor27UXCodeTextViewRepresentable11Coordinator::parent);
  local_70.unknown = (undefined *)puVar1[0x1a];
  uStack_68 = puVar1[0x1b];
  SVar7.unfulfilled = 0x30;
  FUN_1001be828();
  SwiftUI::State::get_wrappedValue(SVar7);
  bVar6 = local_80.str[0x10];
  _swift_release();
  if ((bVar6 & 1) == 0) {
    puVar2 = (undefined *)*puVar1;
    uVar4 = puVar1[1];
    uVar3 = puVar1[2];
    uVar5 = puVar1[3];
    _swift_retain(puVar2);
    _swift_retain(uVar4);
    _swift_bridgeObjectRetain(uVar5);
    _objc_msgSend(param_1,"string");
    local_80 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
    puVar8 = &DAT_10077c038;
    local_70.unknown = puVar2;
    uStack_68 = uVar4;
    local_60 = uVar3;
    uStack_58 = uVar5;
    FUN_1001be828(&DAT_10077c038);
    SwiftUI::Binding::set_wrappedValue(&local_70,&local_80,puVar8);
    _swift_bridgeObjectRelease(uVar5);
    _swift_release(uVar4);
    _swift_release(puVar2);
  }
  return;
}

