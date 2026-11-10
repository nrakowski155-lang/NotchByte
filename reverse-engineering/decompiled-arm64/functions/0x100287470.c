// rea decompile_all
// name: FUN_100287470
// address: 0x100287470
// body: available
// range: 0x100287470-0x100287663 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x000100287544) */
/* WARNING: Removing unreachable block (ram,0x000100287644) */

long FUN_100287470(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,long param_6,long param_7,long param_8,long param_9,
                  long param_10)

{
  code *pcVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  long unaff_x21;
  
  lVar2 = param_1;
  FUN_10028cddc();
  if (unaff_x21 == 0) {
    lVar3 = lVar2;
    FUN_10029f504();
    FUN_10029e788();
    if (lVar3 == 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x100287644);
      (*pcVar1)();
    }
    uVar4 = *(undefined8 *)(lVar2 + 0x10);
    FUN_1002bb9a4();
    lVar5 = lVar3;
    FUN_100327fe4();
    if ((int)lVar5 != 1) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x100287640);
      (*pcVar1)();
    }
    lVar5 = lVar3;
    FUN_100290204();
    FUN_10029e7f0(lVar3);
    FUN_100285b70(lVar5,uVar4);
    _swift_release(lVar2);
    (**(code **)(*(long *)(param_10 + -8) + 8))(param_5,param_10);
    (**(code **)(*(long *)(param_9 + -8) + 8))(param_4,param_9);
    (**(code **)(*(long *)(param_8 + -8) + 8))(param_3,param_8);
    (**(code **)(*(long *)(param_7 + -8) + 8))(param_2,param_7);
    (**(code **)(*(long *)(param_6 + -8) + 8))(param_1,param_6);
  }
  else {
    (**(code **)(*(long *)(param_10 + -8) + 8))(param_5,param_10);
    (**(code **)(*(long *)(param_9 + -8) + 8))(param_4,param_9);
    (**(code **)(*(long *)(param_8 + -8) + 8))(param_3,param_8);
    (**(code **)(*(long *)(param_7 + -8) + 8))(param_2,param_7);
    (**(code **)(*(long *)(param_6 + -8) + 8))(param_1,param_6);
    lVar5 = param_1;
  }
  return lVar5;
}

