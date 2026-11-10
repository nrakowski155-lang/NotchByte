// rea decompile_all
// name: FUN_100334c44
// address: 0x100334c44
// body: available
// range: 0x100334c44-0x100334d6b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100334c44(long param_1)

{
  ulong uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  ulong uVar9;
  long lVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  ulong local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  
  if (DAT_100772be8 == -1) {
    lVar10 = *(long *)(param_1 + 0x10);
    uVar5 = DAT_100783330;
    uVar6 = DAT_100783338;
    uVar7 = DAT_100783340;
    uVar8 = DAT_100783348;
  }
  else {
    _swift_once(&DAT_100772be8,FUN_100332658);
    lVar10 = *(long *)(param_1 + 0x10);
    uVar5 = DAT_100783330;
    uVar6 = DAT_100783338;
    uVar7 = DAT_100783340;
    uVar8 = DAT_100783348;
  }
  DAT_100783330 = uVar5;
  DAT_100783338 = uVar6;
  DAT_100783340 = uVar7;
  DAT_100783348 = uVar8;
  if (lVar10 != 0) {
    puVar11 = (undefined8 *)(param_1 + 0x40);
    do {
      uVar1 = puVar11[-4];
      uVar3 = puVar11[-3];
      uVar2 = puVar11[-2];
      uVar4 = puVar11[-1];
      uVar12 = *puVar11;
      uVar9 = uVar1;
      FUN_10034dfa0(uVar1,uVar3,uVar2,uVar4,uVar5,uVar6,uVar7,uVar8);
      if ((uVar9 & 1) != 0) {
        local_88 = uVar1;
        uStack_80 = uVar3;
        local_78 = uVar2;
        uStack_70 = uVar4;
        local_68 = uVar12;
        _swift_unknownObjectRetain(uVar1);
        _swift_bridgeObjectRetain(uVar12);
        FUN_1003410ec(&local_88);
        return;
      }
      puVar11 = puVar11 + 5;
      lVar10 = lVar10 + -1;
    } while (lVar10 != 0);
  }
  return;
}

