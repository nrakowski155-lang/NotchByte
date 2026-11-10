// rea decompile_all
// name: FUN_1001d12d0
// address: 0x1001d12d0
// body: available
// range: 0x1001d12d0-0x1001d14fb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001d12d0(undefined8 param_1,undefined8 param_2,long param_3,ulong param_4,long param_5)

{
  undefined8 uVar1;
  Optional OVar2;
  bool bVar3;
  long lVar4;
  undefined7 extraout_var;
  ulong uVar5;
  TargetResilientWitness *pTVar6;
  undefined8 uVar7;
  code *UNRECOVERED_JUMPTABLE;
  long lVar8;
  long lVar9;
  long local_70;
  long lStack_68;
  
  uVar7 = *(undefined8 *)(param_5 + 0x10);
  uVar1 = *(undefined8 *)(param_5 + 0x18);
  lVar4 = 0xff;
  FUN_1001d2b80(0xff,uVar7,uVar1);
  OVar2 = Swift::Optional::typeMetadataAccessor();
  lVar8 = *(long *)(CONCAT71(extraout_var,OVar2.value) + -8);
  lVar9 = (long)&local_70 - (*(long *)(lVar8 + 0x40) + 0xfU & 0xfffffffffffffff0);
  if (param_3 == 0) {
    lVar8 = *(long *)(lVar4 + -8);
    (**(code **)(lVar8 + 0x10))(param_1,param_2,lVar4);
    UNRECOVERED_JUMPTABLE = *(code **)(lVar8 + 0x38);
    uVar7 = 0;
  }
  else {
    uVar5 = param_4;
    local_70 = lVar8;
    lStack_68 = CONCAT71(extraout_var,OVar2.value);
    FUN_1001c11b4(param_4,param_2,uVar7,uVar1);
    if ((uVar5 & 1) == 0) {
      if (param_3 < 1) {
        uVar5 = param_4;
        FUN_1001c1248(param_4,param_2,uVar7,uVar1);
        lVar8 = *(long *)(lVar4 + -8);
        bVar3 = (uVar5 & 1) == 0;
        if (bVar3) {
          UNRECOVERED_JUMPTABLE = *(code **)(lVar8 + 0x38);
        }
        else {
          (**(code **)(lVar8 + 0x10))(lVar9,param_4,lVar4);
          UNRECOVERED_JUMPTABLE = *(code **)(lVar8 + 0x38);
        }
        (*UNRECOVERED_JUMPTABLE)(lVar9,bVar3,1,lVar4);
        FUN_1001d1cc8(param_1,param_2,param_3,lVar9,param_5);
      }
      else {
        pTVar6 = &TargetResilientWitness_100626878;
        _swift_getWitnessTable(&TargetResilientWitness_100626878,lVar4);
        bVar3 = (extension_Swift)::Swift::Comparable::>_infix(param_4,param_2,lVar4,pTVar6);
        lVar8 = *(long *)(lVar4 + -8);
        if (!bVar3) {
          UNRECOVERED_JUMPTABLE = *(code **)(lVar8 + 0x38);
        }
        else {
          (**(code **)(lVar8 + 0x10))(lVar9,param_4,lVar4);
          UNRECOVERED_JUMPTABLE = *(code **)(lVar8 + 0x38);
        }
        (*UNRECOVERED_JUMPTABLE)(lVar9,!bVar3,1,lVar4);
        FUN_1001d1bb4(param_1,param_2,param_3,lVar9,param_5);
      }
      (**(code **)(local_70 + 8))(lVar9,lStack_68);
      return;
    }
    UNRECOVERED_JUMPTABLE = *(code **)(*(long *)(lVar4 + -8) + 0x38);
    uVar7 = 1;
  }
                    /* WARNING: Could not recover jumptable at 0x0001001d13c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1,uVar7,1,lVar4);
  return;
}

