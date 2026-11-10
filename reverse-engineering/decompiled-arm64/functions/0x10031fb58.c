// rea decompile_all
// name: FUN_10031fb58
// address: 0x10031fb58
// body: available
// range: 0x10031fb58-0x10031fc33 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_10031fb58(long param_1,long param_2)

{
  undefined1 *puVar1;
  long lVar2;
  undefined1 auStack_70 [8];
  undefined8 local_68;
  undefined1 auStack_60 [48];
  
  puVar1 = auStack_60;
  FUN_1002a2620(puVar1,param_2 * 3 + 1);
  if ((int)puVar1 != 0) {
    if (param_2 != 0) {
      lVar2 = 0;
      do {
        if (lVar2 != 0) {
          puVar1 = auStack_60;
          FUN_1002a2b14(puVar1,0x3a);
          if ((int)puVar1 == 0) goto LAB_10031fc14;
        }
        puVar1 = auStack_60;
        FUN_1002a2b14(puVar1,"0123456789ABCDEF"[*(byte *)(param_1 + lVar2) >> 4]);
        if ((int)puVar1 == 0) goto LAB_10031fc14;
        puVar1 = auStack_60;
        FUN_1002a2b14(puVar1,"0123456789ABCDEF"[(ulong)*(byte *)(param_1 + lVar2) & 0xf]);
        if ((int)puVar1 == 0) goto LAB_10031fc14;
        lVar2 = lVar2 + 1;
      } while (param_2 != lVar2);
    }
    puVar1 = auStack_60;
    FUN_1002a2b14(puVar1,0);
    if ((int)puVar1 != 0) {
      puVar1 = auStack_60;
      FUN_1002a26d8(puVar1,&local_68,auStack_70);
      if ((int)puVar1 != 0) {
        return local_68;
      }
    }
  }
LAB_10031fc14:
  FUN_1002a26b0(auStack_60);
  return 0;
}

