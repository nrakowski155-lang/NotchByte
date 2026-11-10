// rea decompile_all
// name: FUN_10035033c
// address: 0x10035033c
// body: available
// range: 0x10035033c-0x100350447 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_10035033c(long param_1,long param_2)

{
  code *pcVar1;
  bool bVar2;
  ulong uVar3;
  uint uVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined1 local_a0;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined1 local_50;
  
  lVar5 = *(long *)(param_1 + 0x10);
  if (lVar5 == *(long *)(param_2 + 0x10)) {
    if ((lVar5 == 0) || (param_1 == param_2)) {
      uVar4 = 1;
    }
    else {
      puVar6 = (undefined8 *)(param_1 + 0x20);
      puVar7 = (undefined8 *)(param_2 + 0x20);
      do {
        uStack_b8 = puVar6[5];
        local_c0 = puVar6[4];
        uStack_a8 = puVar6[7];
        uStack_b0 = puVar6[6];
        local_a0 = *(undefined1 *)(puVar6 + 8);
        uStack_d8 = puVar6[1];
        local_e0 = *puVar6;
        uStack_c8 = puVar6[3];
        uStack_d0 = puVar6[2];
        if (lVar5 == 0) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)SoftwareBreakpoint(1,0x100350448);
          (*pcVar1)();
        }
        uStack_68 = puVar7[5];
        local_70 = puVar7[4];
        uStack_58 = puVar7[7];
        uStack_60 = puVar7[6];
        local_50 = *(undefined1 *)(puVar7 + 8);
        uStack_88 = puVar7[1];
        local_90 = *puVar7;
        uStack_78 = puVar7[3];
        uStack_80 = puVar7[2];
        FUN_10033aa7c(&local_e0,FUN_1003415b4);
        FUN_10033aa7c(&local_90,FUN_1003415b4);
        uVar3 = 0;
        FUN_10039f5cc(&local_e0,&local_90);
        uVar4 = (uint)uVar3;
        FUN_10033aa7c(&local_90,FUN_100341668);
        FUN_10033aa7c(&local_e0,FUN_100341668);
        if ((uVar3 & 1) == 0) break;
        puVar7 = puVar7 + 9;
        puVar6 = puVar6 + 9;
        bVar2 = lVar5 != 1;
        lVar5 = lVar5 + -1;
      } while (bVar2);
    }
  }
  else {
    uVar4 = 0;
  }
  return uVar4 & 1;
}

