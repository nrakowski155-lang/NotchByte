// rea decompile_all
// name: FUN_100392668
// address: 0x100392668
// body: available
// range: 0x100392668-0x10039277f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_100392668(long param_1,undefined8 param_2,long param_3,undefined8 param_4)

{
  code *pcVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined1 local_b0;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined1 local_60;
  
  lVar4 = *(long *)(param_1 + 0x10);
  if (lVar4 == *(long *)(param_3 + 0x10)) {
    if (lVar4 != 0 && param_1 != param_3) {
      puVar5 = (undefined8 *)(param_1 + 0x20);
      puVar6 = (undefined8 *)(param_3 + 0x20);
      do {
        uStack_c8 = puVar5[5];
        local_d0 = puVar5[4];
        uStack_b8 = puVar5[7];
        uStack_c0 = puVar5[6];
        local_b0 = *(undefined1 *)(puVar5 + 8);
        uStack_e8 = puVar5[1];
        local_f0 = *puVar5;
        uStack_d8 = puVar5[3];
        uStack_e0 = puVar5[2];
        if (lVar4 == 0) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)SoftwareBreakpoint(1,0x100392780);
          (*pcVar1)();
        }
        uStack_78 = puVar6[5];
        local_80 = puVar6[4];
        uStack_68 = puVar6[7];
        uStack_70 = puVar6[6];
        local_60 = *(undefined1 *)(puVar6 + 8);
        uStack_98 = puVar6[1];
        local_a0 = *puVar6;
        uStack_88 = puVar6[3];
        uStack_90 = puVar6[2];
        FUN_10033aa7c(&local_f0,FUN_1003415b4);
        FUN_10033aa7c(&local_a0,FUN_1003415b4);
        uVar3 = 0;
        FUN_10039f5cc(&local_f0,&local_a0);
        FUN_10033aa7c(&local_a0,FUN_100341668);
        FUN_10033aa7c(&local_f0,FUN_100341668);
        if ((uVar3 & 1) == 0) goto LAB_100392758;
        puVar6 = puVar6 + 9;
        puVar5 = puVar5 + 9;
        lVar4 = lVar4 + -1;
      } while (lVar4 != 0);
    }
    FUN_10035033c(param_2,param_4);
    uVar2 = (uint)param_2;
  }
  else {
LAB_100392758:
    uVar2 = 0;
  }
  return uVar2 & 1;
}

