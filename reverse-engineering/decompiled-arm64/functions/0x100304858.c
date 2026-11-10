// rea decompile_all
// name: FUN_100304858
// address: 0x100304858
// body: available
// range: 0x100304858-0x100304983 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100304858(undefined8 *param_1,undefined8 param_2,long *param_3,undefined8 *param_4,
                  undefined8 *param_5)

{
  bool bVar1;
  long *plVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 local_60;
  undefined8 uStack_58;
  
  if ((param_5 == (undefined8 *)0x0) ||
     (puVar6 = (undefined8 *)*param_5, puVar6 == (undefined8 *)0x0)) {
    puVar6 = param_1;
    FUN_100309a14();
    if (puVar6 == (undefined8 *)0x0) {
      return;
    }
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  local_60 = *param_1;
  uStack_58 = param_1[1];
  plVar2 = param_3;
  FUN_100303cd0(param_3,puVar6,&local_60,param_2);
  if ((int)plVar2 == 0) {
    if (bVar1) {
      FUN_100309ab4(puVar6);
    }
  }
  else {
    *param_4 = 0;
    puVar3 = puVar6;
    FUN_100309a1c();
    if ((*param_3 != 0) && (puVar3 != (undefined8 *)0x0)) {
      puVar7 = (undefined8 *)((long)puVar3 + -1);
      do {
        puVar4 = puVar6;
        FUN_100309a68(puVar6,puVar7);
        puVar5 = puVar4;
        FUN_100321b9c();
        if ((int)puVar5 != 0) {
          *param_4 = puVar4;
          FUN_100309c94(puVar6,puVar7);
          break;
        }
        FUN_1002ba7d0();
        puVar7 = (undefined8 *)((long)puVar7 + -1);
      } while (puVar7 < puVar3);
    }
    if (param_5 == (undefined8 *)0x0) {
      FUN_100309ae4(puVar6,FUN_100305a20,FUN_10032a7b4);
    }
    else {
      *param_5 = puVar6;
    }
  }
  return;
}

