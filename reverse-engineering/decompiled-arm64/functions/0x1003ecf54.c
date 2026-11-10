// rea decompile_all
// name: FUN_1003ecf54
// address: 0x1003ecf54
// body: available
// range: 0x1003ecf54-0x1003ed06b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_1003ecf54(long *param_1,void *param_2,long param_3,long param_4)

{
  code *pcVar1;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined1 local_70;
  
  if (param_2 == (void *)0x0) {
    lVar3 = 0;
  }
  else {
    lVar3 = param_3;
    if (param_3 != 0) {
      if (param_3 < 0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x1003ed06c);
        (*pcVar1)();
      }
      lVar3 = *(long *)(param_4 + 0x10);
      if (lVar3 != 0) {
        uVar4 = 0;
        puVar2 = (undefined8 *)(param_4 + 0x20);
        while( true ) {
          uStack_88 = puVar2[9];
          local_90 = puVar2[8];
          uStack_78 = puVar2[0xb];
          uStack_80 = puVar2[10];
          local_70 = *(undefined1 *)(puVar2 + 0xc);
          uStack_c8 = puVar2[1];
          local_d0 = *puVar2;
          uStack_b8 = puVar2[3];
          uStack_c0 = puVar2[2];
          uStack_a8 = puVar2[5];
          local_b0 = puVar2[4];
          uStack_98 = puVar2[7];
          uStack_a0 = puVar2[6];
          _memmove(param_2,puVar2,0x61);
          if (param_3 - 1U == uVar4) {
            FUN_1003869b8(&local_d0);
            lVar3 = param_3;
            goto LAB_1003ed040;
          }
          if (lVar3 - 1U == uVar4) break;
          param_2 = (void *)((long)param_2 + 0x68);
          FUN_1003869b8(&local_d0);
          puVar2 = puVar2 + 0xd;
          uVar4 = uVar4 + 1;
          if (*(ulong *)(param_4 + 0x10) <= uVar4) {
                    /* WARNING: Does not return */
            pcVar1 = (code *)SoftwareBreakpoint(1,0x1003ed00c);
            (*pcVar1)();
          }
        }
        FUN_1003869b8(&local_d0);
      }
    }
  }
LAB_1003ed040:
  *param_1 = param_4;
  param_1[1] = lVar3;
  return lVar3;
}

