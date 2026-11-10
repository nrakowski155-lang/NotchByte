// rea decompile_all
// name: FUN_1003c75a4
// address: 0x1003c75a4
// body: available
// range: 0x1003c75a4-0x1003c768f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003c75a4(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long unaff_x21;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined1 local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined1 local_58;
  
  _swift_unknownObjectRetain();
  _swift_bridgeObjectRetain(param_7);
  FUN_100375a94(param_6,param_7);
  if (unaff_x21 == 0) {
    _swift_unknownObjectRelease();
    local_b0 = 0;
    uStack_a8 = 0;
    local_a0 = 0;
    local_e0 = param_2;
    uStack_d8 = param_3;
    local_d0 = param_4;
    uStack_c8 = param_5;
    local_c0 = param_6;
    uStack_b8 = param_7;
    FUN_1003637b8(&local_e0);
    _swift_unknownObjectRelease(param_2);
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    local_98 = param_2;
    uStack_90 = param_3;
    local_88 = param_4;
    uStack_80 = param_5;
    local_78 = param_6;
    uStack_70 = param_7;
    FUN_100363814(&local_98);
    param_1[5] = uStack_b8;
    param_1[4] = local_c0;
    param_1[7] = uStack_a8;
    param_1[6] = local_b0;
    *(undefined1 *)(param_1 + 8) = local_a0;
    param_1[1] = uStack_d8;
    *param_1 = local_e0;
    param_1[3] = uStack_c8;
    param_1[2] = local_d0;
  }
  else {
    _swift_unknownObjectRelease_n(param_2,2);
    _swift_bridgeObjectRelease(param_7);
  }
  return;
}

