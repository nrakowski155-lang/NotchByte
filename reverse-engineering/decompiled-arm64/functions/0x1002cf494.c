// rea decompile_all
// name: FUN_1002cf494
// address: 0x1002cf494
// body: available
// range: 0x1002cf494-0x1002cf563 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_1002cf494(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  
  iVar3 = *(int *)(param_2 + 1);
  iVar4 = *(int *)(param_3 + 1);
  iVar1 = iVar3;
  if (iVar4 <= iVar3) {
    iVar1 = iVar4;
  }
  iVar2 = iVar3;
  if (iVar3 - iVar4 == 0 || iVar3 < iVar4) {
    iVar2 = iVar4;
  }
  FUN_1002c8ec8(param_4);
  puVar5 = param_4;
  FUN_1002c8f6c();
  if (puVar5 != (undefined8 *)0x0) {
    puVar6 = param_1;
    FUN_1002c7ebc(param_1,(long)iVar2);
    if (((int)puVar6 != 0) && (puVar6 = puVar5, FUN_1002c7ebc(puVar5,(long)iVar2), (int)puVar6 != 0)
       ) {
      FUN_1002cf564(*param_1,*param_2,*param_3,iVar1,iVar3 - iVar4,*puVar5);
      *(int *)(param_1 + 1) = iVar2;
      uVar7 = 1;
      goto LAB_1002cf53c;
    }
  }
  uVar7 = 0;
LAB_1002cf53c:
  FUN_1002c9060(param_4);
  return uVar7;
}

