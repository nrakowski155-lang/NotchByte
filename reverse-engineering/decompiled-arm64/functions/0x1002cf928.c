// rea decompile_all
// name: FUN_1002cf928
// address: 0x1002cf928
// body: available
// range: 0x1002cf928-0x1002cfa7f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002cfa60 to 0x10059cfdc _bzero (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002cf928(void *param_1,undefined8 *param_2,ulong param_3,undefined8 *param_4,ulong param_5
                  )

{
  undefined8 *puVar1;
  ulong uVar2;
  long lVar3;
  void *pvVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  
  puVar1 = param_2;
  uVar2 = param_5;
  if (param_3 < param_5) {
    puVar1 = param_4;
    uVar2 = param_3;
    param_4 = param_2;
    param_3 = param_5;
  }
  if (uVar2 == 0) {
    if (param_3 << 3 != 0) {
      _bzero(param_1,param_3 << 3);
      return;
    }
  }
  else {
    pvVar4 = param_1;
    FUN_1002cd40c(param_1,puVar1,param_3,*param_4);
    *(void **)((long)param_1 + param_3 * 8) = pvVar4;
    if (uVar2 != 1) {
      lVar6 = 4 - uVar2;
      lVar3 = param_3 * 8 + 0x20;
      lVar7 = 0;
      do {
        lVar5 = (long)param_1 + lVar7 + 8;
        FUN_1002cd318(lVar5,puVar1,param_3,*(undefined8 *)((long)param_4 + lVar7 + 8));
        *(long *)((long)param_1 + lVar7 + lVar3 + -0x18) = lVar5;
        if (lVar6 == 2) {
          return;
        }
        lVar5 = (long)param_1 + lVar7 + 0x10;
        FUN_1002cd318(lVar5,puVar1,param_3,*(undefined8 *)((long)param_4 + lVar7 + 0x10));
        *(long *)((long)param_1 + lVar7 + lVar3 + -0x10) = lVar5;
        if (lVar6 == 1) {
          return;
        }
        lVar5 = (long)param_1 + lVar7 + 0x18;
        FUN_1002cd318(lVar5,puVar1,param_3,*(undefined8 *)((long)param_4 + lVar7 + 0x18));
        *(long *)((long)param_1 + lVar7 + lVar3 + -8) = lVar5;
        if (lVar6 == 0) {
          return;
        }
        lVar5 = lVar7 + 0x20 + (long)param_1;
        FUN_1002cd318(lVar5,puVar1,param_3,*(undefined8 *)((long)param_4 + lVar7 + 0x20));
        *(long *)((long)param_1 + lVar7 + lVar3) = lVar5;
        lVar6 = lVar6 + 4;
        lVar7 = lVar7 + 0x20;
      } while (lVar6 != 3);
    }
  }
  return;
}

