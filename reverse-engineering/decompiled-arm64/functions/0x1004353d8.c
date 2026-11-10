// rea decompile_all
// name: FUN_1004353d8
// address: 0x1004353d8
// body: available
// range: 0x1004353d8-0x1004355e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004353d8(undefined8 param_1,undefined8 *param_2,long param_3,char param_4,
                  undefined8 param_5,code *param_6,undefined8 param_7,long param_8)

{
  undefined8 uVar1;
  long lVar2;
  code *pcVar3;
  long unaff_x21;
  long lVar4;
  undefined1 auStack_190 [8];
  undefined8 local_188;
  undefined8 local_180;
  code *local_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  long local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  long local_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  long local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  long local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  
  lVar4 = *(long *)(param_8 + -8);
  lVar2 = *(long *)(lVar4 + 0x40);
  local_140 = param_2[4];
  uStack_168 = param_2[1];
  local_170 = *param_2;
  uStack_148 = param_2[3];
  local_150 = param_2[2];
  local_180 = param_7;
  local_178 = param_6;
  local_160 = local_170;
  uStack_158 = uStack_168;
  FUN_10042f644(&local_130);
  uVar1 = local_160;
  if (local_f0 == 0) {
    _swift_unknownObjectRetain(local_170);
    _swift_unknownObjectRelease(uVar1);
    pcVar3 = *(code **)(lVar4 + 0x10);
  }
  else {
    uStack_c8 = uStack_128;
    local_d0 = local_130;
    uStack_b8 = uStack_118;
    uStack_c0 = local_120;
    uStack_a8 = uStack_108;
    local_b0 = local_110;
    uStack_98 = uStack_f8;
    uStack_a0 = uStack_100;
    local_90 = local_f0;
    uStack_80 = uStack_e0;
    local_88 = local_e8;
    local_78 = local_d8;
    local_188 = param_1;
    if ((local_130 == param_3) && (uStack_c8._0_1_ = (char)uStack_128, (char)uStack_c8 == param_4))
    {
      *param_2 = local_160;
      param_2[1] = uStack_158;
      param_2[3] = uStack_148;
      param_2[2] = local_150;
      param_2[4] = local_140;
      _swift_unknownObjectRetain(local_160);
      (*local_178)(auStack_190 + -(lVar2 + 0xfU & 0xfffffffffffffff0),&local_d0);
      _swift_unknownObjectRelease(uVar1);
      FUN_100266ef4(&local_130);
      if (unaff_x21 != 0) {
        return;
      }
      (**(code **)(lVar4 + 0x20))
                (local_188,auStack_190 + -(lVar2 + 0xfU & 0xfffffffffffffff0),param_8);
      return;
    }
    _swift_unknownObjectRetain(local_170);
    _swift_unknownObjectRelease(uVar1);
    FUN_100266ef4(&local_130);
    pcVar3 = *(code **)(lVar4 + 0x10);
    param_1 = local_188;
  }
  (*pcVar3)(param_1,param_5,param_8);
  return;
}

