// rea decompile_all
// name: FUN_100301c18
// address: 0x100301c18
// body: available
// range: 0x100301c18-0x100301d3b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_100301c18(long *param_1)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  long local_40;
  long lStack_38;
  
  plVar2 = (long *)0x20;
  FUN_1002fc488();
  if (plVar2 != (long *)0x0) {
    lVar3 = 0x16;
    FUN_1002fd1c0();
    plVar2[2] = lVar3;
    lVar3 = 0x10;
    FUN_1002fc430();
    plVar2[3] = lVar3;
    if (lVar3 != 0) {
      FUN_100309a14();
      *(long *)plVar2[3] = lVar3;
      FUN_100309a14();
      *(long *)(plVar2[3] + 8) = lVar3;
      lStack_38 = param_1[1];
      local_40 = *param_1;
      lVar3 = *(long *)plVar2[3];
      if ((lVar3 != 0) && (((long *)plVar2[3])[1] != 0)) {
        lVar5 = *param_1;
        lVar1 = param_1[1];
        FUN_1003016b8(lVar3,&local_40);
        if ((int)lVar3 != 0) {
          uVar4 = *(undefined8 *)(plVar2[3] + 8);
          FUN_1003017c0(uVar4,param_1);
          if ((int)uVar4 != 0) {
            lVar3 = *(long *)plVar2[3];
            FUN_100309a1c();
            if (lVar3 == 0) {
              FUN_100309ab4(*(undefined8 *)plVar2[3]);
              *(undefined8 *)plVar2[3] = 0;
            }
            lVar3 = *(long *)(plVar2[3] + 8);
            FUN_100309a1c();
            if (lVar3 == 0) {
              FUN_100309ab4(*(undefined8 *)(plVar2[3] + 8));
              *(undefined8 *)(plVar2[3] + 8) = 0;
            }
            plVar2[1] = lVar1 - param_1[1];
            FUN_1002fcbd4();
            *plVar2 = lVar5;
            if (lVar5 != 0) {
              return plVar2;
            }
          }
        }
      }
    }
    FUN_100301d3c(plVar2);
  }
  return (long *)0x0;
}

