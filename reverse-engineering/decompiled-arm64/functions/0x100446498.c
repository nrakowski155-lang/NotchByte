// rea decompile_all
// name: FUN_100446498
// address: 0x100446498
// body: available
// range: 0x100446498-0x1004465db inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x000100446550) */

void FUN_100446498(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12)

{
  long unaff_x21;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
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
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  
  _swift_unknownObjectRetain_n(param_9,2);
  FUN_10044e904(param_9,param_10,param_11,param_12);
  if (unaff_x21 == 0) {
    local_78 = param_11;
    uStack_70 = param_12;
    local_c0 = param_3;
    uStack_b8 = param_4;
    local_b0 = param_5;
    uStack_a8 = param_6;
    local_a0 = param_7;
    uStack_98 = param_8;
    local_90 = param_2;
    local_88 = param_9;
    uStack_80 = param_10;
    _swift_unknownObjectRetain(param_9);
    FUN_1004446dc();
    _swift_unknownObjectRelease(param_9);
    local_d0 = param_11;
    uStack_c8 = param_12;
    local_118 = param_3;
    uStack_110 = param_4;
    local_108 = param_5;
    uStack_100 = param_6;
    local_f8 = param_7;
    uStack_f0 = param_8;
    local_e8 = param_2;
    local_e0 = param_9;
    uStack_d8 = param_10;
    FUN_100279f8c(&local_118);
    *param_1 = param_3;
    param_1[1] = param_4;
    param_1[2] = param_5;
    param_1[3] = param_6;
    param_1[4] = param_7;
    param_1[5] = param_8;
    param_1[6] = param_2;
    param_1[7] = param_9;
    param_1[8] = param_10;
    param_1[9] = param_11;
    param_1[10] = param_12;
  }
  else {
    _swift_unknownObjectRelease_n(param_9,2);
  }
  return;
}

