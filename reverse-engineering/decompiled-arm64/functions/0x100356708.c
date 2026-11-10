// rea decompile_all
// name: FUN_100356708
// address: 0x100356708
// body: available
// range: 0x100356708-0x1003567fb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_100356708(undefined8 *param_1,long param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 *puVar12;
  
  lVar10 = *(long *)(param_2 + 0x10);
  if (lVar10 == 0) {
    uVar11 = 0;
  }
  else {
    uVar11 = *param_1;
    uVar3 = param_1[1];
    uVar1 = param_1[2];
    uVar4 = param_1[3];
    _swift_bridgeObjectRetain(param_2);
    puVar12 = (undefined8 *)(param_2 + 0x30);
    do {
      uVar8 = puVar12[2];
      uVar5 = puVar12[3];
      uVar2 = puVar12[4];
      uVar6 = puVar12[5];
      uVar7 = puVar12[-2];
      FUN_10034dfa0(uVar7,puVar12[-1],*puVar12,puVar12[1],uVar11,uVar3,uVar1,uVar4);
      if ((uVar7 & 1) != 0) {
        lVar9 = param_1[4];
        if (uVar8 == 0) {
          if (lVar9 != 0) goto LAB_10035675c;
        }
        else if ((lVar9 == 0) ||
                (FUN_10034dfa0(uVar8,uVar5,uVar2,uVar6,lVar9,param_1[5],param_1[6],param_1[7]),
                (uVar8 & 1) == 0)) goto LAB_10035675c;
        uVar11 = 1;
        goto LAB_1003567c8;
      }
LAB_10035675c:
      puVar12 = puVar12 + 8;
      lVar10 = lVar10 + -1;
    } while (lVar10 != 0);
    uVar11 = 0;
LAB_1003567c8:
    _swift_bridgeObjectRelease(param_2);
  }
  return uVar11;
}

