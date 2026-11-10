// rea decompile_all
// name: FUN_1001c6960
// address: 0x1001c6960
// body: available
// range: 0x1001c6960-0x1001c6b0f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001c6960(undefined8 param_1,undefined8 param_2,long param_3,undefined8 param_4,
                  long param_5,undefined8 param_6,undefined8 param_7)

{
  code *pcVar1;
  bool bVar2;
  long lVar3;
  TargetResilientWitness *pTVar4;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  
  local_80 = *(undefined8 *)(param_5 + 0x10);
  uStack_78 = *(undefined8 *)(param_5 + 0x18);
  local_70 = param_6;
  uStack_68 = param_7;
  if (param_3 < 0) {
    lVar3 = 0;
    FUN_1001c6954(0,&local_80);
    pTVar4 = &TargetResilientWitness_100625be8;
    _swift_getWitnessTable(&TargetResilientWitness_100625be8,lVar3);
    bVar2 = (extension_Swift)::Swift::Comparable::<__infix(param_4,param_2,lVar3,pTVar4);
    if (bVar2) {
      if (!SBORROW8(0,param_3)) {
        FUN_1001c72ac(param_1,param_2,-param_3,param_4,param_5,param_6,param_7);
        return;
      }
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x1001c6b0c);
      (*pcVar1)();
    }
    if (SBORROW8(0,param_3)) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x1001c6b10);
      (*pcVar1)();
    }
    FUN_1001c67a0(param_1,param_2,-param_3,param_5,param_6,param_7);
  }
  else {
    lVar3 = 0;
    FUN_1001c6954(0,&local_80);
    pTVar4 = &TargetResilientWitness_100625be8;
    _swift_getWitnessTable(&TargetResilientWitness_100625be8,lVar3);
    bVar2 = (extension_Swift)::Swift::Comparable::>__infix(param_4,param_2,lVar3,pTVar4);
    if (bVar2) {
      FUN_1001c6b10(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
      return;
    }
    FUN_1001c6788(param_1,param_2,param_3,param_5,param_6,param_7);
  }
  (**(code **)(*(long *)(lVar3 + -8) + 0x38))(param_1,0,1,lVar3);
  return;
}

