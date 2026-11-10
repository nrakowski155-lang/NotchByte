// rea decompile_all
// name: FUN_1001d10d8
// address: 0x1001d10d8
// body: available
// range: 0x1001d10d8-0x1001d12cf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001d10d8(undefined8 param_1,undefined8 param_2,long param_3,long param_4)

{
  Optional OVar1;
  long lVar2;
  undefined7 extraout_var;
  ulong uVar4;
  long lVar5;
  code *pcVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  String SVar11;
  undefined8 uStack_80;
  undefined4 auStack_78 [2];
  undefined8 local_70;
  long lVar3;
  
  lVar2 = 0xff;
  FUN_1001d2b80(0xff,*(undefined8 *)(param_4 + 0x10),*(undefined8 *)(param_4 + 0x18));
  OVar1 = Swift::Optional::typeMetadataAccessor();
  lVar3 = CONCAT71(extraout_var,OVar1.value);
  lVar5 = *(long *)(lVar3 + -8);
  uVar4 = *(long *)(lVar5 + 0x40) + 0xfU & 0xfffffffffffffff0;
  lVar7 = (long)&local_70 - uVar4;
  lVar10 = lVar7 - uVar4;
  lVar8 = lVar10 - uVar4;
  if (param_3 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0001001d11dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(long *)(lVar2 + -8) + 0x10))(param_1,param_2,lVar2);
    return;
  }
  lVar9 = *(long *)(lVar2 + -8);
  local_70 = param_1;
  (**(code **)(lVar9 + 0x38))(lVar10,1,1,lVar2);
  if (param_3 < 1) {
    FUN_1001d1cc8(lVar8,param_2,param_3,lVar10,param_4);
  }
  else {
    FUN_1001d1bb4();
  }
  pcVar6 = *(code **)(lVar5 + 8);
  (*pcVar6)(lVar10,lVar3);
  (**(code **)(lVar5 + 0x10))(lVar7,lVar8,lVar3);
  lVar5 = lVar7;
  (**(code **)(lVar9 + 0x30))(lVar7,1,lVar2);
  if ((int)lVar5 != 1) {
    (*pcVar6)(lVar8,lVar3);
    (**(code **)(lVar9 + 0x20))(local_70,lVar7,lVar2);
    return;
  }
  (*pcVar6)(lVar7,lVar3);
  *(undefined4 *)(lVar8 + -8) = 0;
  *(undefined8 *)(lVar8 + -0x10) = 0x2ac;
  SVar11.bridgeObject = (void *)0x2;
  SVar11.str = (char *)0xb;
  Swift::_assertionFailure
            ((StaticString)0x1005a93e0,SVar11,(StaticString)0x6220666f2074754f,0xed000073646e756f,
             0x5a9380);
                    /* WARNING: Does not return */
  pcVar6 = (code *)SoftwareBreakpoint(1,0x1001d12d0);
  (*pcVar6)();
}

