// rea decompile_all
// name: FUN_1003d05e4
// address: 0x1003d05e4
// body: available
// range: 0x1003d05e4-0x1003d0797 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0001003d0744) */

void FUN_1003d05e4(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  long unaff_x21;
  undefined8 uVar2;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_df;
  byte local_d7;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined1 uStack_98;
  undefined7 uStack_97;
  undefined1 uStack_90;
  undefined8 uStack_8f;
  byte local_87;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  
  uVar2 = param_2[6];
  uStack_78 = param_2[1];
  local_80 = *param_2;
  uStack_68 = param_2[3];
  uStack_70 = param_2[2];
  local_60 = param_2[4];
  FUN_100266d24(&local_80);
  _swift_retain(uVar2);
  FUN_10041c87c(&local_c8,param_2);
  if (unaff_x21 == 0) {
    if ((local_87 & 1) == 0) {
      FUN_100266d4c(&local_80);
      _swift_release(uVar2);
    }
    else {
      local_d0 = local_c8;
      _swift_bridgeObjectRetain(local_c8);
      FUN_1003ce114(&local_d0);
      uVar1 = local_d0;
      local_118 = local_c8;
      uStack_108 = uStack_b8;
      local_110 = local_c0;
      uStack_f8 = uStack_a8;
      uStack_100 = local_b0;
      local_f0 = local_a0;
      uStack_df = uStack_8f;
      local_d7 = local_87;
      FUN_10033c8e8(&local_118,FUN_10033b8f4);
      FUN_100266d4c(&local_80);
      _swift_release(uVar2);
      local_87 = 1;
      local_c8 = uVar1;
    }
    *param_1 = local_c8;
    param_1[2] = uStack_b8;
    param_1[1] = local_c0;
    param_1[4] = uStack_a8;
    param_1[3] = local_b0;
    param_1[6] = CONCAT71(uStack_97,uStack_98);
    param_1[5] = local_a0;
    *(undefined8 *)((long)param_1 + 0x39) = uStack_8f;
    *(ulong *)((long)param_1 + 0x31) = CONCAT17(uStack_90,uStack_97);
    *(byte *)((long)param_1 + 0x41) = local_87;
  }
  else {
    FUN_100266d4c(&local_80);
    _swift_release(uVar2);
  }
  return;
}

