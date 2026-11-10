// rea decompile_all
// name: FUN_1003c40fc
// address: 0x1003c40fc
// body: available
// range: 0x1003c40fc-0x1003c4333 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003c40fc(undefined8 param_1,long *param_2)

{
  undefined8 *puVar1;
  undefined8 extraout_x8;
  long unaff_x21;
  undefined8 *puVar2;
  undefined1 auStack_150 [16];
  undefined8 **local_140;
  long local_130;
  long lStack_128;
  long local_120;
  long lStack_118;
  long local_110;
  long lStack_108;
  long lStack_100;
  long lStack_f8;
  char local_f0;
  undefined8 *local_e0;
  long lStack_d8;
  long lStack_d0;
  long lStack_c8;
  long local_c0;
  long lStack_b8;
  long lStack_b0;
  long lStack_a8;
  char local_a0;
  undefined8 *local_90;
  long lStack_88;
  long lStack_80;
  long lStack_78;
  long local_70;
  long lStack_68;
  long lStack_60;
  long lStack_58;
  char local_50;
  undefined8 *local_48;
  
  local_90 = (undefined8 *)*param_2;
  if (local_90 != (undefined8 *)0x0) {
    (*(code *)PTR____chkstk_darwin_1006fe2d8)();
    local_140 = &local_90;
    FUN_1004549bc(0,2,1,FUN_1003bee20);
    if (unaff_x21 != 0) {
      return;
    }
  }
  lStack_78 = param_2[4];
  lStack_80 = param_2[3];
  lStack_68 = param_2[6];
  local_70 = param_2[5];
  lStack_58 = param_2[8];
  lStack_60 = param_2[7];
  local_50 = (char)param_2[9];
  lStack_88 = param_2[2];
  local_90 = (undefined8 *)param_2[1];
  if (local_50 != -1) {
    lStack_128 = param_2[2];
    local_130 = param_2[1];
    lStack_118 = param_2[4];
    local_120 = param_2[3];
    lStack_108 = param_2[6];
    local_110 = param_2[5];
    lStack_f8 = param_2[8];
    lStack_100 = param_2[7];
    local_f0 = local_50;
    (*(code *)PTR____chkstk_darwin_1006fe2d8)();
    local_140 = (undefined8 **)&local_130;
    lStack_b8 = lStack_68;
    local_c0 = local_70;
    lStack_a8 = lStack_58;
    lStack_b0 = lStack_60;
    local_a0 = local_50;
    lStack_d8 = lStack_88;
    local_e0 = local_90;
    lStack_c8 = lStack_78;
    lStack_d0 = lStack_80;
    FUN_10033aa7c(&local_e0,FUN_1003415b4);
    FUN_1004549bc(1,2,1,FUN_1003c4458,auStack_150);
    FUN_10033aa7c(&local_90,FUN_1003b9bf0);
    if (unaff_x21 != 0) {
      return;
    }
  }
  puVar2 = (undefined8 *)param_2[10];
  puVar1 = puVar2;
  local_48 = puVar2;
  _swift_bridgeObjectRetain();
  FUN_10043af40();
  local_e0 = puVar2;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*puVar1);
  local_140 = &local_e0;
  FUN_1004549bc(extraout_x8);
  FUN_10006a864(&local_48);
  if ((unaff_x21 == 0) && (param_2[0xb] != 0)) {
    (*(code *)PTR____chkstk_darwin_1006fe2d8)();
    FUN_10033af88(2,2,1,param_1,FUN_1003c4440);
  }
  return;
}

