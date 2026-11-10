// rea decompile_all
// name: FUN_1001c1fa4
// address: 0x1001c1fa4
// body: available
// range: 0x1001c1fa4-0x1001c21bb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001c1fa4(undefined8 param_1,undefined8 param_2,long param_3,ulong param_4,long param_5)

{
  undefined8 uVar1;
  bool bVar2;
  long lVar3;
  TargetResilientWitness *pTVar4;
  undefined1 *puVar5;
  undefined8 uVar6;
  code *UNRECOVERED_JUMPTABLE;
  ulong uVar7;
  long lVar8;
  long lVar9;
  undefined1 *puVar10;
  undefined1 auStack_80 [8];
  undefined8 local_78;
  long local_70;
  
  uVar6 = *(undefined8 *)(param_5 + 0x10);
  uVar1 = *(undefined8 *)(param_5 + 0x18);
  lVar3 = 0;
  local_70 = param_5;
  FUN_1001c11a8(0,uVar6,uVar1);
  lVar8 = *(long *)(lVar3 + -8);
  uVar7 = *(long *)(lVar8 + 0x40) + 0xfU & 0xfffffffffffffff0;
  puVar5 = auStack_80 + -uVar7;
  puVar10 = puVar5 + -uVar7;
  if (param_3 == 0) {
    (**(code **)(lVar8 + 0x10))(param_1,param_2,lVar3);
    UNRECOVERED_JUMPTABLE = *(code **)(lVar8 + 0x38);
    uVar6 = 0;
  }
  else {
    uVar7 = param_4;
    local_78 = param_1;
    FUN_1001c11b4(param_4,param_2,uVar6,uVar1);
    if ((uVar7 & 1) == 0) {
      if (param_3 < 1) {
        uVar7 = param_4;
        FUN_1001c1248(param_4,param_2,uVar6,uVar1);
        lVar9 = local_70;
        if ((uVar7 & 1) == 0) {
          FUN_1001c1300(puVar5,local_70);
        }
        else {
          (**(code **)(lVar8 + 0x10))(puVar5,param_4,lVar3);
          lVar9 = local_70;
        }
        if (SBORROW8(0,param_3)) {
                    /* WARNING: Does not return */
          UNRECOVERED_JUMPTABLE = (code *)SoftwareBreakpoint(1,0x1001c21bc);
          (*UNRECOVERED_JUMPTABLE)();
        }
        FUN_1001c1ce4(local_78,param_2,-param_3,puVar5,lVar9);
        UNRECOVERED_JUMPTABLE = *(code **)(lVar8 + 8);
      }
      else {
        pTVar4 = &TargetResilientWitness_100625724;
        _swift_getWitnessTable(&TargetResilientWitness_100625724,lVar3);
        bVar2 = (extension_Swift)::Swift::Comparable::>_infix(param_4,param_2,lVar3,pTVar4);
        lVar9 = local_70;
        if (bVar2) {
          (**(code **)(lVar8 + 0x10))(puVar10,param_4,lVar3);
          lVar9 = local_70;
        }
        else {
          FUN_1001c1458(puVar10,local_70);
        }
        FUN_1001c19d4(local_78,param_2,param_3,puVar10,lVar9);
        UNRECOVERED_JUMPTABLE = *(code **)(lVar8 + 8);
        puVar5 = puVar10;
      }
      (*UNRECOVERED_JUMPTABLE)(puVar5,lVar3);
      return;
    }
    UNRECOVERED_JUMPTABLE = *(code **)(lVar8 + 0x38);
    uVar6 = 1;
    param_1 = local_78;
  }
                    /* WARNING: Could not recover jumptable at 0x0001001c209c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1,uVar6,1,lVar3);
  return;
}

