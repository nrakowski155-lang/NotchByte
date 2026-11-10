// rea decompile_all
// name: FUN_1000b67b0
// address: 0x1000b67b0
// body: available
// range: 0x1000b67b0-0x1000b695f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000b67b0(undefined8 *param_1,double param_2,undefined8 param_3,undefined8 param_4)

{
  void *pvVar1;
  Image IVar2;
  VerticalAlignment VVar3;
  char *pcVar4;
  String systemName;
  undefined1 auStack_898 [416];
  undefined1 auStack_6f8 [408];
  undefined1 auStack_560 [432];
  undefined *local_3b0;
  undefined8 local_3a8;
  undefined1 local_3a0;
  undefined1 auStack_39f [415];
  undefined1 auStack_200 [432];
  
  pcVar4 = (char *)0x2e72656b61657073;
  if (param_2 <= 0.0) {
    pcVar4 = (char *)0xd000000000000012;
  }
  pvVar1 = (void *)0xec0000006c6c6966;
  if (param_2 <= 0.0) {
    pvVar1 = (void *)0x80000001005a52d0;
  }
  systemName.bridgeObject = pvVar1;
  systemName.str = pcVar4;
  IVar2 = SwiftUI::Image::init(systemName);
  if (param_2 <= 0.0) {
    FUN_1000b7af0(auStack_200);
  }
  else {
    VVar3 = SwiftUI::VerticalAlignment::get_center(IVar2.unknown);
    local_3b0 = (undefined *)((ulong)local_3b0 & 0xffffffffffffff00);
    FUN_1000b6960(auStack_200,0x3ffc000000000000,param_2,param_3,param_4);
    _memcpy(auStack_6f8,auStack_200,0x198);
    _memcpy(auStack_560,auStack_200,0x198);
    FUN_1000b7bd4(auStack_6f8);
    FUN_1000b7cf8(auStack_560);
    _memcpy((void *)((ulong)auStack_898 | 7),auStack_6f8,0x198);
    local_3a8 = 0x4005000000000000;
    local_3a0 = local_3b0._0_1_;
    local_3b0 = VVar3.unknown;
    _memcpy(auStack_39f,auStack_898,0x19f);
    FUN_100003668(&local_3b0);
    _memcpy(auStack_200,&local_3b0,0x1b0);
  }
  _memcpy(&local_3b0,auStack_200,0x1b0);
  _memcpy(auStack_560,auStack_200,0x1b0);
  *param_1 = IVar2.unknown;
  _memcpy(param_1 + 1,auStack_200,0x1b0);
  _swift_retain(IVar2.unknown);
  FUN_1000b7b30(auStack_560,FUN_1000b72d8);
  FUN_1000b7b30(&local_3b0,FUN_1000b7630);
  _swift_release(IVar2.unknown);
  return;
}

