// rea decompile_all
// name: FUN_100084628
// address: 0x100084628
// body: available
// range: 0x100084628-0x100084b53 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100084628(undefined8 *param_1,byte *param_2,code *param_3,undefined8 param_4,uint param_5)

{
  byte bVar1;
  undefined8 uVar2;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined2 local_68;
  undefined1 local_66;
  
  bVar1 = *param_2;
  if (bVar1 < 3) {
    if (bVar1 == 0) {
      if (DAT_100759c70 != -1) {
        param_3 = FUN_100140b64;
        _swift_once(&DAT_100759c70);
      }
      uVar2 = DAT_100782c78;
      _swift_retain();
      FUN_10049b18c();
      param_5 = param_5 & 1;
      _swift_retain();
      FUN_10001d688(param_3,param_4,param_5);
      FUN_100084da0();
      FUN_100084de0();
      (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)0x60);
      FUN_1000025c4(&DAT_100762960);
      FUN_1000025c4(&DAT_100762968);
      FUN_100014aac(&DAT_100762970,&DAT_100762960,FUN_100084da0,FUN_100084de0);
    }
    else {
      if (bVar1 == 1) {
        FUN_100084da0();
        FUN_100084de0();
        (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)0x60);
        FUN_1000025c4(&DAT_100762960);
        FUN_1000025c4(&DAT_100762968);
        FUN_100014aac(&DAT_100762970,&DAT_100762960,FUN_100084da0,FUN_100084de0);
        FUN_100014aac(&DAT_100762988,&DAT_100762968,FUN_100084d20,FUN_100084d60);
        goto LAB_10008485c;
      }
      if (DAT_100759c78 != -1) {
        param_3 = FUN_100140c9c;
        _swift_once(&DAT_100759c78);
      }
      uVar2 = DAT_100782c80;
      _swift_retain();
      FUN_10049b18c();
      param_5 = param_5 & 1;
      _swift_retain();
      FUN_10001d688(param_3,param_4,param_5);
      FUN_100084d20();
      FUN_100084d60();
      (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)0x60);
      FUN_1000025c4(&DAT_100762960);
      FUN_1000025c4(&DAT_100762968);
      FUN_100014aac(&DAT_100762970,&DAT_100762960,FUN_100084da0,FUN_100084de0);
    }
    FUN_100014aac(&DAT_100762988,&DAT_100762968,FUN_100084d20,FUN_100084d60);
    (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)0x60);
    _swift_release(uVar2);
    FUN_10001d6e4(param_3,param_4,param_5);
  }
  else {
    FUN_100084d20();
    FUN_100084d60();
    (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)0x60);
    FUN_1000025c4(&DAT_100762960);
    FUN_1000025c4(&DAT_100762968);
    FUN_100014aac(&DAT_100762970,&DAT_100762960,FUN_100084da0,FUN_100084de0);
    FUN_100014aac(&DAT_100762988,&DAT_100762968,FUN_100084d20,FUN_100084d60);
LAB_10008485c:
    (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)0x60);
  }
  param_1[1] = uStack_78;
  *param_1 = local_80;
  param_1[2] = local_70;
  *(undefined2 *)(param_1 + 3) = local_68;
  *(undefined1 *)((long)param_1 + 0x1a) = local_66;
  return;
}

