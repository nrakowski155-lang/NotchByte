// rea decompile_all
// name: FUN_100376340
// address: 0x100376340
// body: available
// range: 0x100376340-0x100376423 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100376340(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 *unaff_x20;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined2 local_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined1 local_a0;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined1 local_50;
  
  uVar1 = *unaff_x20;
  uVar2 = unaff_x20[1];
  if (DAT_100772ce0 != -1) {
    _swift_once(&DAT_100772ce0,FUN_1003ca8e0);
  }
  uStack_88 = DAT_100783718;
  local_90 = DAT_100783710;
  uStack_78 = DAT_100783728;
  uStack_80 = DAT_100783720;
  local_60 = 0;
  uStack_58 = 0;
  local_50 = 1;
  local_a0 = 1;
  uStack_a8 = 0;
  uStack_b0 = 0;
  uStack_d8 = DAT_100783718;
  local_e0 = DAT_100783710;
  uStack_c8 = DAT_100783728;
  uStack_d0 = DAT_100783720;
  local_c0 = uVar1;
  uStack_b8 = uVar2;
  local_70 = uVar1;
  uStack_68 = uVar2;
  _swift_unknownObjectRetain(DAT_100783710);
  _swift_bridgeObjectRetain(uVar2);
  FUN_1003d043c(&local_128,&local_e0);
  FUN_100363814(&local_90);
  param_1[5] = uStack_100;
  param_1[4] = local_108;
  param_1[7] = uStack_f0;
  param_1[6] = local_f8;
  *(undefined2 *)(param_1 + 8) = local_e8;
  param_1[1] = uStack_120;
  *param_1 = local_128;
  param_1[3] = uStack_110;
  param_1[2] = local_118;
  return;
}

