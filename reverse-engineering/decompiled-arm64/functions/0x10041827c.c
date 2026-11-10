// rea decompile_all
// name: FUN_10041827c
// address: 0x10041827c
// body: available
// range: 0x10041827c-0x10041848f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x000100418438) */
/* WARNING: Removing unreachable block (ram,0x000100418324) */

void FUN_10041827c(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  long unaff_x21;
  undefined8 local_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_127;
  byte local_11f;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined1 uStack_e0;
  undefined7 uStack_df;
  undefined1 uStack_d8;
  undefined8 uStack_d7;
  byte local_cf;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  
  puVar2 = param_2;
  FUN_10043af58();
  FUN_1003cd87c(&local_c8,*puVar2,*(undefined1 *)(puVar2 + 1),param_2);
  if (unaff_x21 == 0) {
    uStack_88 = uStack_c0;
    local_90 = local_c8;
    uStack_78 = uStack_b0;
    local_80 = uStack_b8;
    local_70 = local_a8;
    FUN_100266d24(&local_90);
    _swift_retain(local_98);
    FUN_10041c87c(&local_110,&local_c8);
    if ((local_cf & 1) == 0) {
      FUN_100266cbc(param_2);
      FUN_100266d4c(&local_90);
      _swift_release(local_98);
    }
    else {
      local_118 = local_110;
      _swift_bridgeObjectRetain(local_110);
      FUN_1003ce114(&local_118);
      uVar1 = local_118;
      local_160 = local_110;
      uStack_150 = uStack_100;
      local_158 = local_108;
      uStack_140 = uStack_f0;
      local_148 = local_f8;
      local_138 = local_e8;
      uStack_127 = uStack_d7;
      local_11f = local_cf;
      FUN_10041e658(&local_160,PTR__swift_bridgeObjectRelease_100702968);
      FUN_100266cbc(param_2);
      FUN_100266d4c(&local_90);
      _swift_release(local_98);
      local_cf = 1;
      local_110 = uVar1;
    }
    *param_1 = local_110;
    param_1[2] = uStack_100;
    param_1[1] = local_108;
    param_1[4] = uStack_f0;
    param_1[3] = local_f8;
    param_1[6] = CONCAT71(uStack_df,uStack_e0);
    param_1[5] = local_e8;
    *(undefined8 *)((long)param_1 + 0x39) = uStack_d7;
    *(ulong *)((long)param_1 + 0x31) = CONCAT17(uStack_d8,uStack_df);
    *(byte *)((long)param_1 + 0x41) = local_cf;
  }
  else {
    FUN_100266cbc(param_2);
  }
  return;
}

