// rea decompile_all
// name: FUN_100556d30
// address: 0x100556d30
// body: available
// range: 0x100556d30-0x100556f3f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100556d30(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 local_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined *puStack_80;
  undefined8 local_78;
  undefined2 local_70;
  undefined1 local_6e;
  undefined1 local_6a;
  
  uStack_e8 = 0;
  local_f0 = 0;
  uStack_d8 = 0;
  local_e0 = 0;
  puVar1 = &DAT_100780ec8;
  FUN_1001be828(&DAT_100780ec8);
  SwiftUI::State::init(&local_c8,&local_f0,puVar1);
  puVar1 = &DAT_10067e590;
  _swift_getKeyPath();
  local_6a = 0;
  FUN_100142b7c(local_c8,uStack_c0,local_b8,uStack_b0);
  _swift_retain(param_2);
  _swift_retain(param_3);
  _swift_bridgeObjectRetain(param_5);
  _swift_retain(local_a8);
  puVar2 = puVar1;
  _swift_retain();
  FUN_100559744();
  if (*(long *)(puVar2 + 0x10) == 0) {
    local_158 = 0;
    uStack_150 = 0;
    local_160 = 0;
    uVar3 = 0;
  }
  else {
    uStack_150 = *(undefined8 *)(puVar2 + 0x20);
    local_158 = *(undefined8 *)(puVar2 + 0x28);
    local_160 = *(undefined8 *)(puVar2 + 0x30);
    uVar3 = *(undefined8 *)(puVar2 + 0x38);
    _swift_bridgeObjectRetain();
    _swift_bridgeObjectRetain(uVar3);
  }
  _swift_bridgeObjectRelease(puVar2);
  local_78 = 0;
  local_70 = 0;
  local_6e = 0;
  uStack_a0 = param_2;
  local_98 = param_3;
  uStack_90 = param_4;
  local_88 = param_5;
  puStack_80 = puVar1;
  FUN_10055761c(&local_c8);
  _swift_release(puVar1);
  local_f0 = local_c8;
  uStack_e8 = uStack_c0;
  local_e0 = local_b8;
  uStack_d8 = uStack_b0;
  local_d0 = local_a8;
  local_110 = uStack_150;
  uStack_108 = local_158;
  local_100 = local_160;
  puVar2 = &DAT_100780f50;
  uStack_f8 = uVar3;
  FUN_1001be828(&DAT_100780f50);
  SwiftUI::State::set_wrappedValue((State *)&local_f0,&local_110,puVar2);
  FUN_10055778c(&local_c8);
  _swift_bridgeObjectRelease(param_5);
  _swift_release(param_3);
  _swift_release(param_2);
  FUN_10001e144(local_c8,uStack_c0,local_b8,uStack_b0);
  _swift_release(local_a8);
  *param_1 = local_c8;
  param_1[1] = uStack_c0;
  param_1[2] = local_b8;
  param_1[3] = uStack_b0;
  param_1[4] = local_a8;
  param_1[5] = param_2;
  param_1[6] = param_3;
  param_1[7] = param_4;
  param_1[8] = param_5;
  param_1[9] = puVar1;
  param_1[10] = 0;
  *(undefined2 *)(param_1 + 0xb) = 0;
  *(undefined1 *)((long)param_1 + 0x5a) = local_6a;
  return;
}

