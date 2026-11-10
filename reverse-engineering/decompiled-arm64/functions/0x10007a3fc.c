// rea decompile_all
// name: FUN_10007a3fc
// address: 0x10007a3fc
// body: available
// range: 0x10007a3fc-0x10007a60f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

void FUN_10007a3fc(undefined8 *param_1)

{
  char *pcVar1;
  void *pvVar2;
  String SVar3;
  Binding BVar4;
  code *to;
  __int64 _Var5;
  undefined *puVar6;
  ID IVar7;
  ulong uVar8;
  undefined1 auStack_a0 [16];
  undefined8 *local_90;
  char *local_80;
  void *local_78;
  char local_70;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  uVar8 = 0;
  uStack_58 = param_1[1];
  local_60 = *param_1;
  uStack_48 = param_1[3];
  uStack_50 = param_1[2];
  BVar4.unknown = &DAT_100762058;
  FUN_1000025c4();
  SwiftUI::Binding::get_wrappedValue(BVar4);
  pvVar2 = local_78;
  local_60 = 0x2e;
  uStack_58 = 0xe100000000000000;
  to = FUN_10007a994;
  local_90 = &local_60;
  FUN_10007a890(FUN_10007a994,auStack_a0,local_80,local_78);
  _swift_bridgeObjectRelease(pvVar2);
  if ((uVar8 & 1) == 0) {
    uStack_58 = param_1[1];
    local_60 = *param_1;
    uStack_48 = param_1[3];
    uStack_50 = param_1[2];
    SwiftUI::Binding::get_wrappedValue(BVar4);
    _swift_bridgeObjectRelease(local_78);
    uStack_58 = param_1[1];
    local_60 = *param_1;
    uStack_48 = param_1[3];
    uStack_50 = param_1[2];
    SwiftUI::Binding::get_wrappedValue(BVar4);
    SVar3.bridgeObject = local_78;
    SVar3.str = local_80;
    _Var5 = Swift::String::distance((Index)0xf,(Index)to,SVar3);
    _swift_bridgeObjectRelease(local_78);
    uStack_58 = param_1[10];
    local_60 = param_1[9];
    uStack_48 = param_1[0xc];
    uStack_50 = param_1[0xb];
    local_80 = (char *)0x0;
    local_70 = '\0';
    puVar6 = &DAT_100762078;
    local_78 = (void *)_Var5;
    FUN_1000025c4();
    SwiftUI::State::set_wrappedValue((State *)&local_60,&local_80,puVar6);
    IVar7 = NSApplication::sharedApplication((ID)&_OBJC_CLASS___NSApplication,"sharedApplication");
    IVar7 = NSApplication::keyWindow(IVar7,"keyWindow");
    if (((IVar7 != 0) && (IVar7 = NSApplication::firstResponder(IVar7,"firstResponder"), IVar7 != 0)
        ) && (_swift_dynamicCastObjCClass(IVar7,&_OBJC_CLASS___NSTextView), IVar7 != 0)) {
      uStack_58 = param_1[10];
      local_60 = param_1[9];
      uStack_48 = param_1[0xc];
      uStack_50 = param_1[0xb];
      SwiftUI::State::get_wrappedValue((State)(char)puVar6);
      pcVar1 = (char *)0x0;
      if (local_70 == '\0') {
        pcVar1 = local_80;
      }
      pvVar2 = (void *)0;
      if (local_70 == '\0') {
        pvVar2 = local_78;
      }
      _objc_msgSend(IVar7,"setSelectedRange:",pcVar1,pvVar2);
    }
  }
  return;
}

