// rea decompile_all
// name: FUN_10022b1e0
// address: 0x10022b1e0
// body: available
// range: 0x10022b1e0-0x10022b3fb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10022b318 to 0x10022b3fc FUN_10022b3fc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10022b368 to 0x10022b9ec FUN_10022b9ec (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10022b1e0(undefined8 param_1,undefined8 param_2,long param_3,ulong param_4,long param_5)

{
  undefined8 uVar1;
  bool bVar2;
  ulong uVar3;
  long lVar4;
  TargetResilientWitness *pTVar5;
  undefined8 uVar6;
  code *UNRECOVERED_JUMPTABLE;
  long lVar7;
  
  uVar6 = *(undefined8 *)(param_5 + 0x10);
  uVar1 = *(undefined8 *)(param_5 + 0x18);
  if (param_3 == 0) {
    lVar4 = 0;
    FUN_10022a950(0,uVar6,uVar1);
    lVar7 = *(long *)(lVar4 + -8);
    (**(code **)(lVar7 + 0x10))(param_1,param_2,lVar4);
    UNRECOVERED_JUMPTABLE = *(code **)(lVar7 + 0x38);
    uVar6 = 0;
  }
  else {
    uVar3 = param_4;
    FUN_1001c11b4(param_4,param_2,uVar6,uVar1);
    if ((uVar3 & 1) == 0) {
      if (param_3 < 1) {
        uVar3 = param_4;
        FUN_1001c1248(param_4,param_2,uVar6,uVar1);
        if ((uVar3 & 1) != 0) {
          if (SBORROW8(0,param_3)) {
                    /* WARNING: Does not return */
            UNRECOVERED_JUMPTABLE = (code *)SoftwareBreakpoint(1,0x10022b3f8);
            (*UNRECOVERED_JUMPTABLE)();
          }
          FUN_10022b9ec(param_1,param_2,-param_3,param_4,param_5);
          return;
        }
        if (SBORROW8(0,param_3)) {
                    /* WARNING: Does not return */
          UNRECOVERED_JUMPTABLE = (code *)SoftwareBreakpoint(1,0x10022b3fc);
          (*UNRECOVERED_JUMPTABLE)();
        }
        FUN_10022b04c(param_1,param_2,-param_3,param_5);
        lVar4 = 0;
        FUN_10022a950(0,uVar6,uVar1);
        UNRECOVERED_JUMPTABLE = *(code **)(*(long *)(lVar4 + -8) + 0x38);
        uVar6 = 0;
      }
      else {
        lVar4 = 0;
        FUN_10022a950(0,uVar6,uVar1);
        pTVar5 = &TargetResilientWitness_10062a650;
        _swift_getWitnessTable(&TargetResilientWitness_10062a650,lVar4);
        bVar2 = (extension_Swift)::Swift::Comparable::>_infix(param_4,param_2,lVar4,pTVar5);
        if (bVar2) {
          FUN_10022b3fc(param_1,param_2,param_3,param_4,param_5);
          return;
        }
        FUN_10022b034(param_1,param_2,param_3,param_5);
        UNRECOVERED_JUMPTABLE = *(code **)(*(long *)(lVar4 + -8) + 0x38);
        uVar6 = 0;
      }
    }
    else {
      lVar4 = 0;
      FUN_10022a950(0,uVar6,uVar1);
      UNRECOVERED_JUMPTABLE = *(code **)(*(long *)(lVar4 + -8) + 0x38);
      uVar6 = 1;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x00010022b3b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1,uVar6,1,lVar4);
  return;
}

