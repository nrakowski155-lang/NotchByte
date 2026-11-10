// rea decompile_all
// name: FUN_1003cc3d4
// address: 0x1003cc3d4
// body: available
// range: 0x1003cc3d4-0x1003cc583 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0001003cc534) */

void FUN_1003cc3d4(undefined8 *param_1,undefined8 param_2,long param_3,undefined8 param_4)

{
  byte bVar1;
  long extraout_x8;
  undefined8 uVar2;
  long lVar3;
  undefined1 auStack_f0 [7];
  byte local_e9;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined1 uStack_a8;
  undefined7 uStack_a7;
  undefined1 uStack_a0;
  undefined8 uStack_9f;
  byte local_97;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined1 uStack_68;
  undefined7 uStack_67;
  undefined1 uStack_60;
  undefined8 uStack_5f;
  
  lVar3 = *(long *)(param_3 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar3 + 0x40));
  (**(code **)(lVar3 + 0x10))
            (auStack_f0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),param_2,param_3);
  FUN_100429660(&local_d8,auStack_f0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),&DAT_100735778,
                param_3,param_4);
  uStack_88 = uStack_c8;
  local_90 = local_d0;
  uStack_78 = uStack_b8;
  uStack_80 = uStack_c0;
  uStack_68 = uStack_a8;
  local_70 = local_b0;
  uStack_5f = uStack_9f;
  uStack_67 = uStack_a7;
  uStack_60 = uStack_a0;
  uVar2 = local_d8;
  bVar1 = local_97;
  if ((local_97 & 1) != 0) {
    local_e0 = local_d8;
    _swift_bridgeObjectRetain(local_d8);
    FUN_1003ce114(&local_e0);
    uVar2 = local_e0;
    local_e9 = 1;
    uStack_c8 = uStack_88;
    local_d0 = local_90;
    uStack_b8 = uStack_78;
    uStack_c0 = uStack_80;
    local_b0 = local_70;
    uStack_9f = uStack_5f;
    FUN_10033c8e8(&local_d8,FUN_10033b8f4);
    bVar1 = local_e9;
  }
  (**(code **)(lVar3 + 8))(param_2,param_3);
  *param_1 = uVar2;
  param_1[2] = uStack_88;
  param_1[1] = local_90;
  param_1[4] = uStack_78;
  param_1[3] = uStack_80;
  param_1[6] = CONCAT71(uStack_67,uStack_68);
  param_1[5] = local_70;
  *(undefined8 *)((long)param_1 + 0x39) = uStack_5f;
  *(ulong *)((long)param_1 + 0x31) = CONCAT17(uStack_60,uStack_67);
  *(byte *)((long)param_1 + 0x41) = bVar1;
  return;
}

