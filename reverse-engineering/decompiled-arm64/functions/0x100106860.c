// rea decompile_all
// name: FUN_100106860
// address: 0x100106860
// body: available
// range: 0x100106860-0x1001069c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100106860(void *param_1,undefined8 param_2,undefined8 param_3,Alignment param_4)

{
  _CocoaArrayWrapper _Var1;
  HorizontalAlignment HVar2;
  undefined1 auStack_7c8 [392];
  undefined1 auStack_640 [384];
  undefined *local_4c0;
  undefined8 local_4b8;
  undefined1 local_4b0;
  undefined1 auStack_4af [391];
  undefined2 local_328;
  undefined8 local_320;
  undefined8 uStack_318;
  undefined1 local_310 [432];
  undefined1 auStack_160 [272];
  
  if ((ulong)param_4.unknown >> 0x3e == 0) {
    HVar2.unknown = *(undefined **)(((ulong)param_4.unknown & 0xffffffffffffff8) + 0x10);
  }
  else {
    _Var1.unknown = param_4.unknown & 0xffffffffffffff8;
    if ((long)param_4.unknown < 0) {
      _Var1.unknown = param_4.unknown;
    }
    HVar2.unknown = (undefined *)Swift::_CocoaArrayWrapper::get_endIndex(_Var1);
  }
  if ((long)HVar2.unknown < 1) {
    FUN_1000b7af0(local_310);
  }
  else {
    HVar2 = SwiftUI::HorizontalAlignment::get_center(HVar2);
    local_310[0] = 0;
    FUN_1001069c4(auStack_160,param_2,param_3);
    SwiftUI::Alignment::get_leading(param_4);
    FUN_1000c19f8(auStack_640,0,1,0,1,0x7ff0000000000000,0,0,1,0,1);
    FUN_1001070dc(auStack_160);
    _memcpy((void *)((ulong)auStack_7c8 | 7),auStack_640,0x180);
    local_4b0 = local_310[0];
    local_4c0 = HVar2.unknown;
    local_4b8 = param_3;
    _memcpy(auStack_4af,auStack_7c8,0x187);
    local_328 = 1;
    uStack_318 = 0;
    local_320 = 0x3fe8000000000000;
    FUN_100003668(&local_4c0);
    _memcpy(local_310,&local_4c0,0x1b0);
  }
  _memcpy(param_1,local_310,0x1b0);
  return;
}

