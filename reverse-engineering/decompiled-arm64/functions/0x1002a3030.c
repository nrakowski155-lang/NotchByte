// rea decompile_all
// name: FUN_1002a3030
// address: 0x1002a3030
// body: available
// range: 0x1002a3030-0x1002a3127 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002a3030(undefined8 *param_1,ulong param_2)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  undefined8 *puVar4;
  long lVar5;
  ulong uVar6;
  undefined1 auStack_70 [48];
  
  iVar1 = (int)auStack_70;
  puVar4 = param_1;
  FUN_1002a2a6c(param_1,auStack_70);
  if ((int)puVar4 == 0) {
LAB_1002a30ec:
    puVar4 = param_1 + 2;
    if (*(char *)(param_1 + 1) != '\0') {
      puVar4 = (undefined8 *)*puVar4;
    }
    *(byte *)(puVar4 + 3) = *(byte *)(puVar4 + 3) | 2;
    *param_1 = 0;
  }
  else {
    lVar5 = 0;
    bVar3 = true;
LAB_1002a3068:
    do {
      uVar6 = param_2 >> (lVar5 * -8 + 0x38U & 0x3f);
      if (bVar3) {
        if ((uVar6 & 0xff) == 0) {
          lVar5 = lVar5 + 1;
          bVar3 = true;
          if (lVar5 == 8) {
            FUN_1002a2f08(auStack_70,0,1);
            if (iVar1 == 0) goto LAB_1002a30ec;
            break;
          }
          goto LAB_1002a3068;
        }
        if ((((uint)uVar6 >> 7 & 1) != 0) &&
           (iVar2 = (int)auStack_70, FUN_1002a2f08(auStack_70,0,1), iVar2 == 0)) goto LAB_1002a30ec;
      }
      iVar2 = (int)auStack_70;
      FUN_1002a2f08(auStack_70,uVar6 & 0xff,1);
      if (iVar2 == 0) goto LAB_1002a30ec;
      bVar3 = false;
      lVar5 = lVar5 + 1;
    } while (lVar5 != 8);
    FUN_1002a2778(param_1);
  }
  return;
}

