// rea decompile_all
// name: FUN_10036f5c0
// address: 0x10036f5c0
// body: available
// range: 0x10036f5c0-0x10036f6af inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10036f5c0(ulong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,long param_6)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong *puVar8;
  
  lVar2 = *(long *)(param_6 + 0x10);
  if (lVar2 == 0) {
    uVar3 = 0;
    uVar4 = 0;
    uVar5 = 0;
    uVar6 = 0;
    uVar7 = 0;
  }
  else {
    puVar8 = (ulong *)(param_6 + 0x40);
    do {
      uVar6 = puVar8[-1];
      uVar7 = *puVar8;
      uVar4 = puVar8[-3];
      uVar5 = puVar8[-2];
      uVar3 = puVar8[-4];
      uVar1 = uVar3;
      FUN_10034dfa0(uVar3,uVar4,uVar5,uVar6,param_2,param_3,param_4,param_5);
      if ((uVar1 & 1) != 0) {
        _swift_unknownObjectRetain(uVar3);
        _swift_bridgeObjectRetain(uVar7);
        goto LAB_10036f684;
      }
      puVar8 = puVar8 + 5;
      lVar2 = lVar2 + -1;
    } while (lVar2 != 0);
    uVar3 = 0;
    uVar4 = 0;
    uVar5 = 0;
    uVar6 = 0;
    uVar7 = 0;
  }
LAB_10036f684:
  *param_1 = uVar3;
  param_1[1] = uVar4;
  param_1[2] = uVar5;
  param_1[3] = uVar6;
  param_1[4] = uVar7;
  return;
}

