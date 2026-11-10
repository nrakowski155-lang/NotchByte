// rea decompile_all
// name: FUN_100451734
// address: 0x100451734
// body: available
// range: 0x100451734-0x1004518b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100451734(undefined8 param_1,undefined8 *param_2,long param_3,char param_4,code *param_5,
                  undefined8 param_6,long param_7)

{
  undefined8 uVar1;
  code *pcVar2;
  long unaff_x21;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long local_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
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
  
  uVar1 = param_2[4];
  uVar6 = param_2[1];
  uVar5 = *param_2;
  uVar4 = param_2[3];
  uVar3 = param_2[2];
  FUN_10042f644(&local_130);
  if (local_f0 == 0) {
    _swift_unknownObjectRetain(uVar5);
    _swift_unknownObjectRelease(uVar5);
  }
  else {
    uStack_c8 = uStack_128;
    local_d0 = local_130;
    uStack_b8 = uStack_118;
    uStack_c0 = uStack_120;
    uStack_a8 = uStack_108;
    local_b0 = local_110;
    uStack_98 = uStack_f8;
    uStack_a0 = uStack_100;
    local_90 = local_f0;
    uStack_80 = uStack_e0;
    local_88 = local_e8;
    local_78 = local_d8;
    if ((local_130 == param_3) && (uStack_c8._0_1_ = (char)uStack_128, (char)uStack_c8 == param_4))
    {
      *param_2 = uVar5;
      param_2[1] = uVar6;
      param_2[3] = uVar4;
      param_2[2] = uVar3;
      param_2[4] = uVar1;
      _swift_unknownObjectRetain(uVar5);
      (*param_5)(param_1,&local_d0);
      _swift_unknownObjectRelease(uVar5);
      FUN_100266ef4(&local_130);
      if (unaff_x21 != 0) {
        return;
      }
      pcVar2 = *(code **)(*(long *)(param_7 + -8) + 0x38);
      uVar1 = 0;
      goto LAB_100451888;
    }
    _swift_unknownObjectRetain(uVar5);
    _swift_unknownObjectRelease(uVar5);
    FUN_100266ef4(&local_130);
  }
  pcVar2 = *(code **)(*(long *)(param_7 + -8) + 0x38);
  uVar1 = 1;
LAB_100451888:
  (*pcVar2)(param_1,uVar1,1,param_7);
  return;
}

