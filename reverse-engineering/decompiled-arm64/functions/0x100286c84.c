// rea decompile_all
// name: FUN_100286c84
// address: 0x100286c84
// body: available
// range: 0x100286c84-0x100286dd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x000100286db4) */

long FUN_100286c84(long param_1,undefined8 param_2,long param_3,long param_4)

{
  code *pcVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  long unaff_x21;
  long unaff_x26;
  
  lVar2 = param_1;
  FUN_10028c2d4();
  if (unaff_x21 == 0) {
    lVar3 = lVar2;
    FUN_10029f504();
    FUN_10029e788();
    if (lVar3 == 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x100286db4);
      (*pcVar1)();
    }
    uVar4 = *(undefined8 *)(lVar2 + 0x10);
    FUN_1002bb9a4(uVar4);
    lVar5 = lVar3;
    FUN_10032828c(lVar3,uVar4);
    if ((int)lVar5 != 1) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x100286db0);
      (*pcVar1)();
    }
    unaff_x26 = lVar3;
    FUN_100290204(lVar3);
    FUN_10029e7f0(lVar3);
    FUN_1002855dc(unaff_x26,uVar4);
    _swift_release(lVar2);
    (**(code **)(*(long *)(param_4 + -8) + 8))(param_2,param_4);
    (**(code **)(*(long *)(param_3 + -8) + 8))(param_1,param_3);
  }
  else {
    (**(code **)(*(long *)(param_4 + -8) + 8))(param_2,param_4);
    (**(code **)(*(long *)(param_3 + -8) + 8))(param_1,param_3);
  }
  return unaff_x26;
}

