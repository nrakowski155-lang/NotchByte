// rea decompile_all
// name: FUN_1004194f0
// address: 0x1004194f0
// body: available
// range: 0x1004194f0-0x10041967b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004194f0(long *param_1,long param_2,undefined8 param_3,undefined8 param_4,long param_5)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long unaff_x21;
  long local_1a8;
  long lStack_1a0;
  ulong local_198;
  long lStack_190;
  long local_188;
  long lStack_180;
  long local_178;
  ulong uStack_170;
  long local_168;
  long lStack_160;
  ulong local_158;
  long lStack_150;
  long local_148;
  long lStack_140;
  undefined8 local_138;
  ulong uStack_130;
  undefined8 local_128;
  undefined1 local_120;
  undefined8 local_11f;
  undefined8 uStack_117;
  undefined8 local_10f;
  undefined8 uStack_f8;
  byte local_f0;
  undefined1 uStack_e8;
  undefined7 uStack_e7;
  undefined8 local_df;
  undefined8 local_c8;
  undefined1 local_c0;
  undefined8 local_bf;
  undefined8 uStack_b7;
  undefined8 local_af;
  undefined8 uStack_98;
  byte local_90;
  undefined8 local_7f;
  
  plVar1 = (long *)param_2;
  FUN_10043aef8();
  lVar3 = *plVar1;
  uVar4 = (ulong)*(byte *)(plVar1 + 1);
  FUN_1003cbca0();
  if (unaff_x21 == 0) {
    FUN_10042f644(&local_128);
    if (CONCAT71(uStack_e7,uStack_e8) == 0) {
      lStack_180 = 0;
      uStack_170 = 0;
      local_168 = 0;
    }
    else {
      uStack_b7 = uStack_117;
      local_bf = local_11f;
      local_af = local_10f;
      uStack_98 = uStack_f8;
      local_7f = local_df;
      local_c8 = local_128;
      local_c0 = local_120;
      local_90 = local_f0;
      lVar2 = 0;
      FUN_100334ed0(0,0x400,0,PTR___swiftEmptyArrayStorage_1007028e8);
      local_168 = lVar2;
      FUN_10041d114(local_128,local_120,(local_f0 ^ 0xff) & 1,&local_168,&local_c8);
      FUN_100266ef4(&local_128);
      lStack_180 = local_168 + 0x20;
      uStack_170 = *(long *)(local_168 + 0x10) << 1 | 1;
    }
    local_178 = 0;
    local_138 = 0;
    local_1a8 = param_2;
    lStack_1a0 = lVar3;
    local_198 = uVar4;
    lStack_190 = param_5;
    local_188 = local_168;
    local_148 = local_168;
    local_168 = param_2;
    lStack_160 = lVar3;
    local_158 = uVar4;
    lStack_150 = param_5;
    lStack_140 = lStack_180;
    uStack_130 = uStack_170;
    FUN_10026ac84(&local_1a8);
    FUN_10026ac50(&local_168);
    param_1[1] = lStack_1a0;
    *param_1 = local_1a8;
    param_1[3] = lStack_190;
    param_1[2] = local_198;
    param_1[5] = lStack_180;
    param_1[4] = local_188;
    param_1[7] = uStack_170;
    param_1[6] = local_178;
  }
  return;
}

