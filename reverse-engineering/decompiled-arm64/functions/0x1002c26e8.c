// rea decompile_all
// name: FUN_1002c26e8
// address: 0x1002c26e8
// body: available
// range: 0x1002c26e8-0x1002c27af inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002c26e8(long param_1,undefined8 param_2,long *param_3)

{
  uint uVar1;
  byte bVar2;
  long *plVar3;
  long lVar4;
  undefined8 *puVar5;
  uint uVar6;
  long *plVar7;
  
  if (*param_3 != 0) {
    uVar1 = *(uint *)(param_1 + 0xd8);
    if ((*(byte *)(param_1 + 0xdc) ^ 0x7fffffff) < uVar1) {
      FUN_10032cd98();
      return;
    }
    if (uVar1 != 0) {
      uVar6 = 0;
      plVar7 = (long *)(param_1 + 200);
      do {
        lVar4 = *plVar7;
        if (*(long *)(lVar4 + 0x10) != 0) {
          bVar2 = *(byte *)(param_1 + 0xdc);
          plVar3 = param_3;
          FUN_1002c2690(param_3,uVar6 + bVar2);
          puVar5 = (undefined8 *)*plVar7;
          (*(code *)puVar5[2])(param_2,plVar3,param_3,uVar6 + bVar2,*puVar5,puVar5[1]);
          lVar4 = *plVar7;
        }
        plVar7 = (long *)(lVar4 + 0x18);
        uVar6 = uVar6 + 1;
      } while (uVar1 != uVar6);
    }
    FUN_100309ab4(*param_3);
    *param_3 = 0;
  }
  return;
}

