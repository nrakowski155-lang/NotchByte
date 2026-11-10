// rea decompile_all
// name: FUN_100135b80
// address: 0x100135b80
// body: available
// range: 0x100135b80-0x100135dd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100135b80(long param_1,byte param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined1 uVar3;
  undefined *puVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  ulong local_70;
  undefined8 uStack_68;
  
  uStack_88 = *(undefined8 *)(param_1 + 0x38);
  local_90 = CONCAT71(local_90._1_7_,*(undefined1 *)(param_1 + 0x30));
  local_70 = local_70 & 0xffffffffffffff00;
  puVar4 = &DAT_10075e518;
  FUN_1000025c4(&DAT_10075e518);
  SwiftUI::State::set_wrappedValue((State *)&local_90,&local_70,puVar4);
  if (param_2 < 2) {
    if (param_2 == 0) {
      local_80 = *(undefined8 *)(param_1 + 0x60);
      uStack_88 = *(undefined8 *)(param_1 + 0x58);
      local_90 = *(undefined8 *)(param_1 + 0x50);
      uStack_68 = 0x80000001005a75e0;
      local_70 = 0xd000000000000013;
    }
    else {
      uStack_68 = 0x80000001005a7590;
      local_80 = *(undefined8 *)(param_1 + 0x60);
      uStack_88 = *(undefined8 *)(param_1 + 0x58);
      local_90 = *(undefined8 *)(param_1 + 0x50);
      local_70 = 0xd00000000000001c;
    }
  }
  else {
    if (param_2 != 2) {
      uVar1 = *(undefined8 *)(param_1 + 0x90);
      uVar2 = *(undefined8 *)(param_1 + 0x98);
      uVar6 = *(undefined8 *)(param_1 + 0xa0);
      uVar3 = *(undefined1 *)(param_1 + 0xa8);
      local_90 = param_3;
      uStack_88 = param_4;
      local_80 = param_5;
      uStack_78 = param_6;
      _swift_bridgeObjectRetain(param_4);
      _swift_bridgeObjectRetain(param_6);
      puVar4 = &DAT_10075f058;
      FUN_1000025c4(&DAT_10075f058);
      puVar5 = &DAT_10075f060;
      FUN_10001e36c(&DAT_10075f060,&DAT_10075f058,FUN_10001e104);
      FUN_10049b2dc(&local_90,uVar1,uVar2,uVar6,uVar3,puVar4,puVar5);
      local_80 = *(undefined8 *)(param_1 + 0x78);
      uStack_88 = *(undefined8 *)(param_1 + 0x70);
      local_90 = *(undefined8 *)(param_1 + 0x68);
      local_70 = 0xd00000000000001f;
      uStack_68 = 0x80000001005a7600;
      puVar4 = &DAT_100768ba8;
      FUN_1000025c4(&DAT_100768ba8);
      SwiftUI::State::set_wrappedValue((State *)&local_90,&local_70,puVar4);
      local_80 = *(undefined8 *)(param_1 + 0x60);
      uStack_88 = *(undefined8 *)(param_1 + 0x58);
      local_90 = *(undefined8 *)(param_1 + 0x50);
      goto LAB_100135da0;
    }
    uStack_68 = 0x80000001005a75b0;
    local_80 = *(undefined8 *)(param_1 + 0x60);
    uStack_88 = *(undefined8 *)(param_1 + 0x58);
    local_90 = *(undefined8 *)(param_1 + 0x50);
    local_70 = 0xd000000000000025;
  }
  puVar4 = &DAT_100768ba8;
  FUN_1000025c4(&DAT_100768ba8);
  SwiftUI::State::set_wrappedValue((State *)&local_90,&local_70,puVar4);
  local_80 = *(undefined8 *)(param_1 + 0x78);
  uStack_88 = *(undefined8 *)(param_1 + 0x70);
  local_90 = *(undefined8 *)(param_1 + 0x68);
LAB_100135da0:
  uStack_68 = 0;
  local_70 = 0;
  puVar4 = &DAT_100768ba8;
  FUN_1000025c4(&DAT_100768ba8);
  SwiftUI::State::set_wrappedValue((State *)&local_90,&local_70,puVar4);
  return;
}

