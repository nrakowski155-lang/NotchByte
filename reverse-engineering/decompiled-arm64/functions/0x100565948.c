// rea decompile_all
// name: FUN_100565948
// address: 0x100565948
// body: available
// range: 0x100565948-0x100565a23 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100565948(undefined8 param_1,undefined8 *param_2,undefined8 param_3)

{
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_13f;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined1 local_e0;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined2 uStack_b8;
  undefined6 local_b6;
  undefined2 uStack_b0;
  undefined8 uStack_ae;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined2 uStack_88;
  undefined6 local_86;
  undefined2 uStack_80;
  undefined8 uStack_7e;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_4f;
  
  uStack_108 = param_2[5];
  local_110 = param_2[4];
  uStack_f8 = param_2[7];
  uStack_100 = param_2[6];
  uStack_e8 = param_2[9];
  local_f0 = param_2[8];
  local_e0 = *(undefined1 *)(param_2 + 10);
  uStack_128 = param_2[1];
  local_130 = *param_2;
  uStack_118 = param_2[3];
  uStack_120 = param_2[2];
  uStack_88 = (undefined2)uStack_108;
  uStack_ae = *(undefined8 *)((long)param_2 + 0x32);
  local_86 = (undefined6)*(undefined8 *)((long)param_2 + 0x2a);
  uStack_80 = (undefined2)((ulong)*(undefined8 *)((long)param_2 + 0x2a) >> 0x30);
  local_b6 = (undefined6)((ulong)uStack_108 >> 0x10);
  local_d0 = uStack_120;
  uStack_c8 = uStack_118;
  uStack_c0 = local_110;
  uStack_b8 = uStack_88;
  uStack_b0 = uStack_80;
  local_a0 = uStack_120;
  uStack_98 = uStack_118;
  uStack_90 = local_110;
  uStack_7e = uStack_ae;
  FUN_100018308(&local_a0,FUN_100556134);
  FUN_100554954(&local_160);
  FUN_100018308(&local_a0,FUN_100556180);
  uStack_68 = uStack_158;
  local_70 = local_160;
  local_60 = uStack_150;
  uStack_4f = uStack_13f;
  _swift_bridgeObjectRetain(uStack_150);
  FUN_10055d52c(&local_70);
  FUN_10056480c(param_1,uStack_150,param_3);
  _swift_bridgeObjectRelease(uStack_150);
  return;
}

