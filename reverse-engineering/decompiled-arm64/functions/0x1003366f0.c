// rea decompile_all
// name: FUN_1003366f0
// address: 0x1003366f0
// body: available
// range: 0x1003366f0-0x1003367db inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003366f0(ulong *param_1,long param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  ulong *puVar8;
  
  lVar7 = *(long *)(param_2 + 0x10);
  if (lVar7 == 0) {
    uVar2 = 0;
    uVar3 = 0;
    uVar4 = 0;
    uVar5 = 0;
    uVar6 = 0;
  }
  else {
    puVar8 = (ulong *)(param_2 + 0x40);
    do {
      uVar2 = puVar8[-4];
      uVar3 = puVar8[-3];
      uVar4 = puVar8[-2];
      uVar5 = puVar8[-1];
      uVar6 = *puVar8;
      uVar1 = uVar2;
      FUN_10034dfa0(uVar2,uVar3,uVar4,uVar5,param_3,param_4,param_5,param_6);
      if ((uVar1 & 1) != 0) {
        _swift_unknownObjectRetain(uVar2);
        _swift_bridgeObjectRetain(uVar6);
        goto LAB_1003367b0;
      }
      puVar8 = puVar8 + 5;
      lVar7 = lVar7 + -1;
    } while (lVar7 != 0);
    uVar2 = 0;
    uVar3 = 0;
    uVar4 = 0;
    uVar5 = 0;
    uVar6 = 0;
  }
LAB_1003367b0:
  *param_1 = uVar2;
  param_1[1] = uVar3;
  param_1[2] = uVar4;
  param_1[3] = uVar5;
  param_1[4] = uVar6;
  return;
}

