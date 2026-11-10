// rea decompile_all
// name: FUN_100393de4
// address: 0x100393de4
// body: available
// range: 0x100393de4-0x100393fe7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100393de4(ulong param_1,ulong param_2)

{
  undefined8 *puVar1;
  code *pcVar2;
  ulong uVar3;
  ulong uVar4;
  ulong *unaff_x20;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined1 local_150;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined1 local_100;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined1 local_b0;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined1 local_60;
  
  if (param_1 != param_2) {
    if ((long)param_1 < 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x100393fcc);
      (*pcVar2)();
    }
    uVar4 = *unaff_x20;
    if (*(ulong *)(uVar4 + 0x10) <= param_1) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x100393fd0);
      (*pcVar2)();
    }
    puVar1 = (undefined8 *)(uVar4 + 0x20 + param_1 * 0x48);
    uStack_e8 = puVar1[1];
    local_f0 = *puVar1;
    uStack_d8 = puVar1[3];
    local_e0 = puVar1[2];
    uStack_c8 = puVar1[5];
    local_d0 = puVar1[4];
    uStack_b8 = puVar1[7];
    uStack_c0 = puVar1[6];
    local_b0 = *(undefined1 *)(puVar1 + 8);
    if (*(ulong *)(uVar4 + 0x10) <= param_2) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x100393fd4);
      (*pcVar2)();
    }
    puVar1 = (undefined8 *)(uVar4 + 0x20 + param_2 * 0x48);
    uStack_98 = puVar1[1];
    local_a0 = *puVar1;
    uStack_88 = puVar1[3];
    local_90 = puVar1[2];
    uStack_78 = puVar1[5];
    local_80 = puVar1[4];
    uStack_68 = puVar1[7];
    uStack_70 = puVar1[6];
    local_60 = *(undefined1 *)(puVar1 + 8);
    FUN_10033aa7c(&local_a0,FUN_1003415b4);
    FUN_10033aa7c(&local_a0,FUN_1003415b4);
    FUN_10033aa7c(&local_f0,FUN_1003415b4);
    uVar3 = uVar4;
    _swift_isUniquelyReferenced_nonNull_native();
    if ((uVar3 & 1) == 0) {
      thunk_FUN_100334e88();
    }
    puVar1 = (undefined8 *)(uVar4 + 0x20 + param_1 * 0x48);
    uStack_188 = puVar1[1];
    local_190 = *puVar1;
    uStack_178 = puVar1[3];
    local_180 = puVar1[2];
    uStack_168 = puVar1[5];
    local_170 = puVar1[4];
    uStack_158 = puVar1[7];
    uStack_160 = puVar1[6];
    local_150 = *(undefined1 *)(puVar1 + 8);
    *(undefined1 *)(puVar1 + 8) = local_60;
    puVar1[5] = uStack_78;
    puVar1[4] = local_80;
    puVar1[7] = uStack_68;
    puVar1[6] = uStack_70;
    puVar1[3] = uStack_88;
    puVar1[2] = local_90;
    puVar1[1] = uStack_98;
    *puVar1 = local_a0;
    FUN_10033aa7c(&local_190,FUN_100341668);
    FUN_10033aa7c(&local_a0,FUN_100341668);
    *unaff_x20 = uVar4;
    FUN_10033aa7c(&local_f0,FUN_1003415b4);
    if (*(ulong *)(uVar4 + 0x10) <= param_2) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x100393fe8);
      (*pcVar2)();
    }
    puVar1 = (undefined8 *)(uVar4 + 0x20 + param_2 * 0x48);
    uStack_138 = puVar1[1];
    local_140 = *puVar1;
    uStack_128 = puVar1[3];
    local_130 = puVar1[2];
    uStack_118 = puVar1[5];
    local_120 = puVar1[4];
    uStack_108 = puVar1[7];
    uStack_110 = puVar1[6];
    local_100 = *(undefined1 *)(puVar1 + 8);
    *(undefined1 *)(puVar1 + 8) = local_b0;
    puVar1[5] = uStack_c8;
    puVar1[4] = local_d0;
    puVar1[7] = uStack_b8;
    puVar1[6] = uStack_c0;
    puVar1[3] = uStack_d8;
    puVar1[2] = local_e0;
    puVar1[1] = uStack_e8;
    *puVar1 = local_f0;
    FUN_10033aa7c(&local_140,FUN_100341668);
    FUN_10033aa7c(&local_f0,FUN_100341668);
    *unaff_x20 = uVar4;
  }
  return;
}

