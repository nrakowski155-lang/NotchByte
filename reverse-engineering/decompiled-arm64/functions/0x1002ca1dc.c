// rea decompile_all
// name: FUN_1002ca1dc
// address: 0x1002ca1dc
// body: available
// range: 0x1002ca1dc-0x1002ca2c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_1002ca1dc(long *param_1,long param_2)

{
  uint uVar1;
  long lVar2;
  long *plVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  
  if (param_2 == 0) {
    return 0xffffffffffffffff;
  }
  if ((int)param_1[1] == 0) {
    uVar5 = 0;
  }
  else {
    lVar2 = param_2;
    FUN_1002c8014(param_2);
    uVar4 = (ulong)(0x40 - (int)lVar2);
    plVar3 = param_1;
    FUN_1002d1da0(param_1,param_1,uVar4);
    if ((int)plVar3 == 0) {
      uVar5 = 0xffffffffffffffff;
    }
    else {
      uVar1 = *(uint *)(param_1 + 1);
      if ((int)uVar1 < 1) {
        uVar5 = 0;
      }
      else {
        uVar5 = 0;
        param_2 = param_2 << ((ulong)(uint)-(int)lVar2 & 0x3f);
        uVar7 = (ulong)uVar1 + 1;
        plVar3 = (long *)(*param_1 + (ulong)uVar1 * 8);
        do {
          plVar3 = plVar3 + -1;
          lVar6 = *plVar3;
          lVar2 = lVar6;
          ___udivti3(lVar6,uVar5,param_2,0);
          uVar5 = lVar6 - param_2 * lVar2;
          *plVar3 = lVar2;
          uVar7 = uVar7 - 1;
        } while (1 < uVar7);
      }
      FUN_1002c8554(param_1);
      uVar5 = uVar5 >> (uVar4 & 0x3f);
    }
  }
  return uVar5;
}

