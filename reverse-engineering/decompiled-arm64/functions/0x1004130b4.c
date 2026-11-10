// rea decompile_all
// name: FUN_1004130b4
// address: 0x1004130b4
// body: available
// range: 0x1004130b4-0x1004131fb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_1004130b4(long *param_1,long param_2,void *param_3,long param_4)

{
  code *pcVar1;
  undefined8 *puVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined2 local_70;
  
  if (param_3 == (void *)0x0) {
    lVar3 = 0;
  }
  else {
    lVar3 = param_4;
    if (param_4 != 0) {
      if (param_4 < 0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x1004131fc);
        (*pcVar1)();
      }
      lVar3 = *(long *)(param_2 + 0x10);
      if (lVar3 != 0) {
        uStack_88 = *(undefined8 *)(param_2 + 0x48);
        local_90 = *(undefined8 *)(param_2 + 0x40);
        uStack_78 = *(undefined8 *)(param_2 + 0x58);
        uStack_80 = *(undefined8 *)(param_2 + 0x50);
        local_70 = *(undefined2 *)(param_2 + 0x60);
        uStack_a8 = *(undefined8 *)(param_2 + 0x28);
        local_b0 = *(undefined8 *)(param_2 + 0x20);
        uStack_98 = *(undefined8 *)(param_2 + 0x38);
        uStack_a0 = *(undefined8 *)(param_2 + 0x30);
        _memmove(param_3,(void *)(param_2 + 0x20),0x42);
        lVar4 = param_4 + -1;
        if (lVar4 != 0) {
          puVar2 = (undefined8 *)(param_2 + 0x68);
          lVar5 = lVar3;
          do {
            lVar5 = lVar5 + -1;
            param_3 = (void *)((long)param_3 + 0x48);
            if (lVar5 == 0) {
              FUN_10033c8e8(&local_b0,FUN_10033b85c);
              goto LAB_1004131c8;
            }
            FUN_10033c8e8(&local_b0,FUN_10033b85c);
            uStack_88 = puVar2[5];
            local_90 = puVar2[4];
            uStack_78 = puVar2[7];
            uStack_80 = puVar2[6];
            local_70 = *(undefined2 *)(puVar2 + 8);
            uStack_a8 = puVar2[1];
            local_b0 = *puVar2;
            uStack_98 = puVar2[3];
            uStack_a0 = puVar2[2];
            _memmove(param_3,puVar2,0x42);
            puVar2 = puVar2 + 9;
            lVar4 = lVar4 + -1;
          } while (lVar4 != 0);
        }
        FUN_10033c8e8(&local_b0,FUN_10033b85c);
        lVar3 = param_4;
      }
    }
  }
LAB_1004131c8:
  *param_1 = param_2;
  param_1[1] = lVar3;
  _swift_bridgeObjectRetain(param_2);
  return lVar3;
}

