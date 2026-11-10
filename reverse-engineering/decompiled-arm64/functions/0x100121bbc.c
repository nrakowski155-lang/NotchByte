// rea decompile_all
// name: FUN_100121bbc
// address: 0x100121bbc
// body: available
// range: 0x100121bbc-0x100121d1f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100121bbc(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  byte param_5)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined *puVar3;
  Alignment AVar4;
  code *local_130;
  undefined *puStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined7 extraout_var;
  
  puVar3 = &DAT_1007111f0;
  _swift_allocObject(&DAT_1007111f0,0x40,7);
  *(undefined8 *)(puVar3 + 0x10) = param_2;
  *(undefined8 *)(puVar3 + 0x18) = param_3;
  *(undefined8 *)(puVar3 + 0x20) = param_4;
  puVar3[0x28] = param_5 & 1;
  *(undefined8 *)(puVar3 + 0x38) = 2;
  *(undefined8 *)(puVar3 + 0x30) = 0xb;
  local_130 = (code *)0x0;
  _swift_retain(param_2);
  FUN_10001d688(param_3,param_4,param_5 & 1);
  AVar4.unknown._0_1_ = SwiftUI::State::init(&local_100,&local_130);
  uVar2 = uStack_f8;
  uVar1 = local_100;
  AVar4.unknown._1_7_ = extraout_var;
  SwiftUI::Alignment::get_topLeading(AVar4);
  local_130 = FUN_100122268;
  uStack_118 = 0;
  local_120 = 0x4080400000000000;
  local_110 = uVar1;
  local_108 = uVar2;
  puStack_128 = puVar3;
  FUN_1000bfb40(&local_100,0,1,0,1,0,1,0,1,0,1);
  _swift_release(puVar3);
  _swift_release(uVar2);
  param_1[0xd] = uStack_98;
  param_1[0xc] = local_a0;
  param_1[0xf] = uStack_88;
  param_1[0xe] = uStack_90;
  param_1[0x11] = uStack_78;
  param_1[0x10] = local_80;
  param_1[0x13] = uStack_68;
  param_1[0x12] = uStack_70;
  param_1[5] = uStack_d8;
  param_1[4] = local_e0;
  param_1[7] = uStack_c8;
  param_1[6] = uStack_d0;
  param_1[9] = uStack_b8;
  param_1[8] = local_c0;
  param_1[0xb] = uStack_a8;
  param_1[10] = uStack_b0;
  param_1[1] = uStack_f8;
  *param_1 = local_100;
  param_1[3] = uStack_e8;
  param_1[2] = uStack_f0;
  return;
}

