// rea decompile_all
// name: FUN_1003187e0
// address: 0x1003187e0
// body: available
// range: 0x1003187e0-0x100318937 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_1003187e0(long param_1,undefined8 param_2,ulong param_3)

{
  int iVar1;
  ulong uVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  ulong uVar7;
  
  FUN_100309a14();
  if ((param_1 != 0) && (uVar7 = param_3, FUN_100309a1c(), uVar7 != 0)) {
    uVar7 = 0;
    do {
      uVar2 = param_3;
      FUN_100309a68(param_3,uVar7);
      uVar3 = *(undefined8 *)(uVar2 + 8);
      FUN_10031fd60(uVar3,"email");
      if ((((int)uVar3 == 0) || (*(char **)(uVar2 + 0x10) == (char *)0x0)) ||
         (iVar1 = _strcmp(*(char **)(uVar2 + 0x10),"copy"), iVar1 != 0)) {
        uVar3 = *(undefined8 *)(uVar2 + 8);
        FUN_10031fd60(uVar3,"email");
        if ((((int)uVar3 != 0) && (*(char **)(uVar2 + 0x10) != (char *)0x0)) &&
           (iVar1 = _strcmp(*(char **)(uVar2 + 0x10),"move"), iVar1 == 0)) {
          uVar3 = 1;
          goto LAB_1003188d8;
        }
        lVar4 = 0;
        FUN_100319100();
        if ((lVar4 == 0) || (lVar5 = param_1, FUN_100309f78(param_1,lVar4), lVar5 == 0)) {
          FUN_10031c020(lVar4);
          goto LAB_100318900;
        }
      }
      else {
        uVar3 = 0;
LAB_1003188d8:
        uVar6 = param_2;
        FUN_1003194ec(param_2,param_1,uVar3);
        if ((int)uVar6 == 0) {
LAB_100318900:
          FUN_100309ae4(param_1,FUN_100319620,FUN_10031c020);
          return 0;
        }
      }
      uVar7 = uVar7 + 1;
      uVar2 = param_3;
      FUN_100309a1c();
    } while (uVar7 < uVar2);
  }
  return param_1;
}

