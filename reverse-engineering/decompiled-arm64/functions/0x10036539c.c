// rea decompile_all
// name: FUN_10036539c
// address: 0x10036539c
// body: available
// range: 0x10036539c-0x1003655a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00010036547c) */

void FUN_10036539c(ulong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  code *param_5)

{
  ulong uVar1;
  ulong *puVar2;
  long unaff_x21;
  ulong local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 *local_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined1 auStack_130 [96];
  ulong local_d0;
  ulong uStack_c8;
  ulong uStack_c0;
  ulong uStack_b8;
  ulong local_b0;
  ulong uStack_a8;
  ulong uStack_a0;
  ulong uStack_98;
  ulong local_90;
  ulong uStack_88;
  ulong uStack_80;
  ulong uStack_78;
  undefined8 *local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  
  FUN_100266380();
  (*param_5)(&local_170,param_2,param_3,param_4);
  if (unaff_x21 == 0) {
    if (DAT_100772bf8 != -1) {
      _swift_once(&DAT_100772bf8,FUN_1003519a0,local_160,uStack_158);
    }
    FUN_10034dfa0(local_170,uStack_168,local_160,uStack_158,DAT_100783370,DAT_100783378,
                  DAT_100783380,DAT_100783388);
    if ((local_170 & 1) == 0) {
      puVar2 = &local_170;
      FUN_100268508();
    }
    else {
      uStack_68 = uStack_148;
      local_70 = local_150;
      uStack_58 = uStack_138;
      local_60 = uStack_140;
      _swift_unknownObjectRetain();
      FUN_100265dec(auStack_130);
      FUN_10043af40();
      FUN_100369250(&local_d0,auStack_130,*local_150,*(undefined1 *)(local_150 + 1));
      uVar1 = local_d0;
      FUN_100266d4c(&local_70);
      FUN_100268508(&local_170);
      if ((local_d0 == 1) || (local_d0 == 4)) {
        FUN_100266cbc(param_2);
        param_1[5] = uStack_a8;
        param_1[4] = local_b0;
        param_1[7] = uStack_98;
        param_1[6] = uStack_a0;
        param_1[9] = uStack_88;
        param_1[8] = local_90;
        param_1[0xb] = uStack_78;
        param_1[10] = uStack_80;
        param_1[1] = uStack_c8;
        *param_1 = uVar1;
        param_1[3] = uStack_b8;
        param_1[2] = uStack_c0;
        return;
      }
      puVar2 = &local_d0;
      FUN_1003419f8();
    }
    FUN_10036747c();
    _swift_allocError(&DAT_100730d80,puVar2,0,0);
    *(undefined1 *)puVar2 = 1;
    _swift_willThrow();
  }
  FUN_100266cbc(param_2);
  return;
}

