// rea decompile_all
// name: FUN_10050559c
// address: 0x10050559c
// body: available
// range: 0x10050559c-0x1005056bf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10050559c(long param_1,long param_2,long param_3,code *param_4)

{
  code *pcVar1;
  bool bVar2;
  undefined1 *puVar3;
  long *unaff_x20;
  long unaff_x21;
  long lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  long lVar8;
  undefined1 auStack_b0 [40];
  undefined1 auStack_88 [40];
  
  if (param_3 != param_2) {
    lVar8 = *unaff_x20;
    puVar5 = (undefined8 *)(lVar8 + param_3 * 0x28);
    param_1 = param_1 - param_3;
    puVar6 = puVar5;
    lVar4 = param_1;
LAB_100505618:
    do {
      FUN_10009c0cc(puVar5,auStack_88);
      puVar7 = puVar5 + -5;
      FUN_10009c0cc(puVar7,auStack_b0);
      puVar3 = auStack_88;
      (*param_4)(puVar3,auStack_b0);
      FUN_100009f08(auStack_b0);
      FUN_100009f08(auStack_88);
      if (unaff_x21 != 0) {
        return;
      }
      if (((ulong)puVar3 & 1) != 0) {
        if (lVar8 == 0) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)SoftwareBreakpoint(1,0x1005056c0);
          (*pcVar1)();
        }
        FUN_10009c110(puVar5,auStack_88);
        puVar5[1] = puVar5[-4];
        *puVar5 = *puVar7;
        puVar5[3] = puVar5[-2];
        puVar5[2] = puVar5[-3];
        puVar5[4] = puVar5[-1];
        FUN_10009c110(auStack_88,puVar7);
        bVar2 = param_1 != -1;
        param_1 = param_1 + 1;
        puVar5 = puVar7;
        if (bVar2) goto LAB_100505618;
      }
      param_3 = param_3 + 1;
      puVar5 = puVar6 + 5;
      param_1 = lVar4 + -1;
      puVar6 = puVar5;
      lVar4 = param_1;
    } while (param_3 != param_2);
  }
  return;
}

