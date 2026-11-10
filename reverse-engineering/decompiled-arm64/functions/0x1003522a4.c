// rea decompile_all
// name: FUN_1003522a4
// address: 0x1003522a4
// body: available
// range: 0x1003522a4-0x1003523b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003522a4(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long unaff_x21;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  
  if (DAT_100772bf8 != -1) {
    _swift_once(&DAT_100772bf8,FUN_1003519a0);
  }
  uVar4 = DAT_100783388;
  uVar3 = DAT_100783380;
  uVar2 = DAT_100783378;
  uVar1 = DAT_100783370;
  uVar5 = 2;
  _swift_unknownObjectRetain_n(DAT_100783370);
  FUN_10033e324();
  if (unaff_x21 == 0) {
    local_e0 = uVar1;
    uStack_d8 = uVar2;
    local_d0 = uVar3;
    uStack_c8 = uVar4;
    local_c0 = param_2;
    uStack_b8 = uVar5;
    local_b0 = param_4;
    uStack_a8 = param_5;
    FUN_10026853c(&local_e0);
    _swift_unknownObjectRelease(uVar1);
    local_a0 = uVar1;
    uStack_98 = uVar2;
    local_90 = uVar3;
    uStack_88 = uVar4;
    local_80 = param_2;
    uStack_78 = uVar5;
    local_70 = param_4;
    uStack_68 = param_5;
    FUN_100268508(&local_a0);
    param_1[1] = uStack_d8;
    *param_1 = local_e0;
    param_1[3] = uStack_c8;
    param_1[2] = local_d0;
    param_1[5] = uStack_b8;
    param_1[4] = local_c0;
    param_1[7] = uStack_a8;
    param_1[6] = local_b0;
  }
  else {
    _swift_unknownObjectRelease_n(uVar1,2);
  }
  return;
}

