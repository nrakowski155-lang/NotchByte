// rea decompile_all
// name: FUN_10033826c
// address: 0x10033826c
// body: available
// range: 0x10033826c-0x10033845f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10033826c(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
                  undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined8 *puVar1;
  long lVar2;
  long unaff_x21;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined1 local_78;
  
  FUN_100009368(param_2,param_1,FUN_10033c9d8);
  FUN_10026ac84(param_3);
  FUN_1003d6fc8(&local_f8,param_3);
  lVar2 = 0;
  FUN_100336e08();
  puVar1 = (undefined8 *)(param_1 + *(int *)(lVar2 + 0x14));
  puVar1[1] = uStack_f0;
  *puVar1 = local_f8;
  puVar1[3] = uStack_e0;
  puVar1[2] = local_e8;
  puVar1[5] = uStack_d0;
  puVar1[4] = local_d8;
  puVar1[7] = uStack_c0;
  puVar1[6] = local_c8;
  FUN_10026ac84(&local_f8);
  FUN_1003d538c(&local_b8,&local_f8,param_4);
  if (unaff_x21 == 0) {
    FUN_100014e90(param_2,FUN_10033c9d8);
    FUN_10026ac50(param_3);
    puVar1 = (undefined8 *)(param_1 + *(int *)(lVar2 + 0x18));
    puVar1[5] = uStack_90;
    puVar1[4] = local_98;
    puVar1[7] = uStack_80;
    puVar1[6] = uStack_88;
    *(undefined1 *)(puVar1 + 8) = local_78;
    puVar1[1] = uStack_b0;
    *puVar1 = local_b8;
    puVar1[3] = uStack_a0;
    puVar1[2] = uStack_a8;
    puVar1 = (undefined8 *)(param_1 + *(int *)(lVar2 + 0x1c));
    *puVar1 = param_5;
    puVar1[1] = param_6;
    puVar1[2] = param_7;
    puVar1[3] = param_8;
    puVar1 = (undefined8 *)(param_1 + *(int *)(lVar2 + 0x20));
    *puVar1 = param_9;
    puVar1[1] = param_10;
    puVar1[2] = param_11;
    puVar1[3] = param_12;
    puVar1 = (undefined8 *)(param_1 + *(int *)(lVar2 + 0x24));
    *puVar1 = param_13;
    puVar1[1] = param_14;
    puVar1[2] = param_15;
    puVar1[3] = param_16;
  }
  else {
    FUN_100014e90(param_2,FUN_10033c9d8);
    _swift_unknownObjectRelease(param_5);
    _swift_unknownObjectRelease(param_9);
    _swift_unknownObjectRelease(param_13);
    FUN_10026ac50(param_3);
    FUN_100014e90(param_1,FUN_10033c9d8);
    uStack_138 = puVar1[1];
    local_140 = *puVar1;
    uStack_128 = puVar1[3];
    uStack_130 = puVar1[2];
    uStack_118 = puVar1[5];
    local_120 = puVar1[4];
    uStack_108 = puVar1[7];
    uStack_110 = puVar1[6];
    FUN_10026ac50(&local_140);
  }
  return;
}

