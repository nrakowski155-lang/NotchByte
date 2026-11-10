// rea decompile_all
// name: FUN_1001c17f4
// address: 0x1001c17f4
// body: available
// range: 0x1001c17f4-0x1001c19d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001c17f4(undefined8 param_1,undefined8 param_2,long param_3,long param_4)

{
  code *pcVar1;
  Optional OVar2;
  long lVar3;
  undefined7 extraout_var;
  long lVar4;
  long lVar5;
  undefined1 *puVar6;
  long lVar7;
  long lVar8;
  String SVar9;
  undefined8 uStack_80;
  undefined4 auStack_78 [2];
  undefined1 auStack_70 [8];
  long local_68;
  
  lVar3 = 0;
  FUN_1001c11a8(0,*(undefined8 *)(param_4 + 0x10),*(undefined8 *)(param_4 + 0x18));
  lVar8 = *(long *)(lVar3 + -8);
  puVar6 = auStack_70 + -(*(long *)(lVar8 + 0x40) + 0xfU & 0xfffffffffffffff0);
  OVar2 = Swift::Optional::typeMetadataAccessor();
  local_68 = CONCAT71(extraout_var,OVar2.value);
  lVar7 = *(long *)(local_68 + -8);
  lVar5 = (long)puVar6 - (*(long *)(lVar7 + 0x40) + 0xfU & 0xfffffffffffffff0);
  if (param_3 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0001001c18dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(lVar8 + 0x10))(param_1,param_2,lVar3);
    return;
  }
  if (param_3 < 1) {
    if (SBORROW8(0,param_3)) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x1001c1970);
      (*pcVar1)();
    }
    FUN_1001c1300(puVar6,param_4);
    FUN_1001c1ce4(lVar5,param_2,-param_3,puVar6,param_4);
  }
  else {
    FUN_1001c1458(puVar6,param_4);
    FUN_1001c19d4(lVar5,param_2,param_3,puVar6,param_4);
  }
  (**(code **)(lVar8 + 8))(puVar6,lVar3);
  lVar4 = lVar5;
  (**(code **)(lVar8 + 0x30))(lVar5,1,lVar3);
  if ((int)lVar4 != 1) {
    (**(code **)(lVar8 + 0x20))(param_1,lVar5,lVar3);
    return;
  }
  (**(code **)(lVar7 + 8))(lVar5,local_68);
  *(undefined4 *)(lVar5 + -8) = 0;
  *(undefined8 *)(lVar5 + -0x10) = 0xd5;
  SVar9.bridgeObject = (void *)0x2;
  SVar9.str = (char *)0xb;
  Swift::_assertionFailure
            ((StaticString)0x1005a93e0,SVar9,(StaticString)0xd000000000000013,0x80000001005a92e0,
             0x5a92e0);
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x1001c19d4);
  (*pcVar1)();
}

