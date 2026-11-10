// rea decompile_all
// name: FUN_1004366e4
// address: 0x1004366e4
// body: available
// range: 0x1004366e4-0x1004368c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004366e4(undefined8 *param_1,long param_2,ulong param_3,ulong param_4,ulong param_5)

{
  code *pcVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  long unaff_x21;
  undefined8 local_158;
  undefined8 local_150;
  undefined8 uStack_148;
  long local_138;
  ulong local_128;
  ulong local_120;
  long local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined1 local_e8;
  undefined8 local_e0;
  byte local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  long local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  long local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  
  FUN_10042def4();
  if (unaff_x21 == 0) {
    FUN_100278a78(&local_f0);
    if ((local_d8 & 1) == 0) {
      uStack_88 = uStack_a8;
      local_90 = local_b0;
      uStack_78 = uStack_98;
      local_80 = uStack_a0;
      if (local_b0 == 0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x1004368c4);
        (*pcVar1)();
      }
      local_158 = uStack_98;
      uStack_148 = uStack_c8;
      local_150 = local_d0;
      FUN_100266d24(&local_90);
      _swift_unknownObjectRetain(local_d0);
      local_f8 = 0;
      local_138 = param_2;
      local_128 = param_4;
      local_120 = param_5;
    }
    else {
      lVar2 = param_2;
      uVar3 = param_3;
      uVar4 = param_4;
      FUN_100278c34(param_2,param_3,param_4,param_5,&local_f0);
      local_138 = (param_5 >> 1) - uVar4;
      if (SBORROW8(param_5 >> 1,uVar4)) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x1004368c0);
        (*pcVar1)();
      }
      thunk_FUN_100278aec();
      FUN_100278cb8(&local_118,lVar2,uVar3,uVar4,param_5,local_e0);
      local_158 = uStack_100;
      uStack_148 = uStack_c8;
      local_150 = local_d0;
      _swift_unknownObjectRetain(param_2);
      _swift_unknownObjectRetain(local_d0);
      local_b0 = local_118;
      uStack_a0 = local_108;
      uStack_a8 = uStack_110;
      local_128 = param_3;
      local_120 = param_4;
    }
    FUN_100266f94(&local_f0);
    _swift_unknownObjectRelease(local_138);
    if (SBORROW8(local_120 >> 1,local_128)) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x1004368b8);
      (*pcVar1)();
    }
    if (local_120 >> 1 != local_128) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x1004368bc);
      (*pcVar1)();
    }
    *param_1 = local_f0;
    *(undefined1 *)(param_1 + 1) = local_e8;
    param_1[2] = local_b0;
    param_1[3] = uStack_a8;
    param_1[4] = uStack_a0;
    param_1[5] = local_158;
    param_1[6] = local_f8;
    *(byte *)(param_1 + 7) = (local_d8 ^ 0xff) & 1;
    param_1[9] = uStack_148;
    param_1[8] = local_150;
    param_1[10] = local_c0;
    param_1[0xb] = uStack_b8;
  }
  return;
}

