// rea decompile_all
// name: FUN_1000930d0
// address: 0x1000930d0
// body: available
// range: 0x1000930d0-0x10009332b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000930d0(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined1 uVar3;
  code *pcVar4;
  Binding BVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined8 uVar8;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  byte local_19e;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined6 uStack_148;
  undefined2 uStack_142;
  undefined6 uStack_140;
  undefined8 uStack_13a;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_ea;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined6 uStack_a8;
  undefined2 local_a2;
  undefined6 uStack_a0;
  undefined2 uStack_9a;
  undefined6 uStack_98;
  undefined2 uStack_92;
  undefined8 local_90;
  
  uVar1 = *param_2;
  uVar2 = param_2[1];
  uVar8 = param_2[2];
  uVar3 = *(undefined1 *)(param_2 + 3);
  FUN_100094058();
  FUN_10049b4ac(&local_180,uVar1,uVar2,uVar8,uVar3,&DAT_100715fd0,param_2);
  BVar5.unknown = &DAT_100617138;
  _swift_getKeyPath();
  uStack_b8 = uStack_158;
  local_c0 = local_160;
  uStack_a8 = uStack_148;
  uStack_b0 = local_150;
  uStack_9a = (undefined2)uStack_13a;
  uStack_98 = (undefined6)((ulong)uStack_13a >> 0x10);
  local_a2 = uStack_142;
  uStack_a0 = uStack_140;
  uStack_d8 = uStack_178;
  local_e0 = local_180;
  uStack_c8 = uStack_168;
  local_d0 = uStack_170;
  FUN_1000025c4(&DAT_100762e00);
  SwiftUI::Binding::_get_subscript(BVar5);
  _swift_release(BVar5.unknown);
  uStack_108 = uStack_b8;
  local_110 = local_c0;
  uStack_100 = uStack_b0;
  uStack_ea = CONCAT62(uStack_98,uStack_9a);
  uStack_128 = uStack_d8;
  local_130 = local_e0;
  uStack_118 = uStack_c8;
  uStack_120 = local_d0;
  FUN_100043870(&local_130);
  BVar5.unknown = &DAT_100617178;
  _swift_getKeyPath();
  local_e0 = local_1d8;
  uStack_d8 = uStack_1d0;
  local_d0 = local_1c8;
  uStack_c8 = uStack_1c0;
  FUN_1000025c4(&DAT_100762e20);
  SwiftUI::Binding::_get_subscript(BVar5);
  _swift_release(uStack_1d0);
  _swift_release(BVar5.unknown);
  _swift_release(local_1d8);
  if (DAT_100759cd8 != -1) {
    _swift_once(local_188,&DAT_100759cd8,FUN_100168aa8);
  }
  if (1.0 <= DAT_100782cd8) {
    FUN_1001150dc(&local_e0,local_188,0x3ff0000000000000,DAT_100782cd8,0x3ff0000000000000,local_198,
                  uStack_190,0,0,1,2);
    _swift_release(uStack_190);
    _swift_release(local_198);
    FUN_10049b258(&local_1d8,uVar1,uVar2,uVar8,uVar3,&DAT_100715fd0,param_2);
    puVar6 = &DAT_1006171b8;
    _swift_getKeyPath();
    puVar7 = &DAT_10070a100;
    _swift_allocObject(&DAT_10070a100,0x11,7);
    puVar7[0x10] = (local_19e ^ 0xff) & 1;
    param_1[5] = uStack_b8;
    param_1[4] = local_c0;
    param_1[7] = CONCAT26(local_a2,uStack_a8);
    param_1[6] = uStack_b0;
    param_1[9] = CONCAT26(uStack_92,uStack_98);
    param_1[8] = CONCAT26(uStack_9a,uStack_a0);
    param_1[1] = uStack_d8;
    *param_1 = local_e0;
    param_1[3] = uStack_c8;
    param_1[2] = local_d0;
    param_1[10] = local_90;
    param_1[0xb] = puVar6;
    param_1[0xc] = thunk_FUN_1000945e8;
    param_1[0xd] = puVar7;
    return;
  }
                    /* WARNING: Does not return */
  pcVar4 = (code *)SoftwareBreakpoint(1,0x10009332c);
  (*pcVar4)();
}

