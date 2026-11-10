// rea decompile_all
// name: FUN_1004103ec
// address: 0x1004103ec
// body: available
// range: 0x1004103ec-0x100410547 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1004104bc to 0x10059d5b8 _swift_bridgeObjectRelease (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0001004104dc) */

void FUN_1004103ec(long param_1)

{
  ulong *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  undefined1 auStack_e8 [72];
  ulong local_a0;
  ulong uStack_98;
  ulong local_90;
  ulong uStack_88;
  ulong local_80;
  ulong uStack_78;
  ulong uStack_70;
  ulong uStack_68;
  ulong local_60;
  
  lVar6 = 0;
  FUN_1004220ac();
  lVar7 = DAT_100772c68;
  lVar6 = *(long *)(param_1 + *(int *)(lVar6 + 0x34));
  _swift_bridgeObjectRetain(lVar6);
  if (lVar7 == -1) {
    lVar7 = *(long *)(lVar6 + 0x10);
    uVar2 = DAT_100783530;
    uVar3 = DAT_100783538;
    uVar4 = DAT_100783540;
    uVar5 = DAT_100783548;
  }
  else {
    _swift_once(&DAT_100772c68,FUN_100386bc4);
    lVar7 = *(long *)(lVar6 + 0x10);
    uVar2 = DAT_100783530;
    uVar3 = DAT_100783538;
    uVar4 = DAT_100783540;
    uVar5 = DAT_100783548;
  }
  DAT_100783530 = uVar2;
  DAT_100783538 = uVar3;
  DAT_100783540 = uVar4;
  DAT_100783548 = uVar5;
  if (lVar7 != 0) {
    lVar8 = 0x20;
    do {
      puVar1 = (ulong *)(lVar6 + lVar8);
      uStack_98 = puVar1[1];
      uVar9 = *puVar1;
      uStack_78 = puVar1[5];
      local_80 = puVar1[4];
      uStack_68 = puVar1[7];
      uStack_70 = puVar1[6];
      local_60 = puVar1[8];
      uStack_88 = puVar1[3];
      local_90 = puVar1[2];
      local_a0 = uVar9;
      FUN_10034dfa0(uVar9,uStack_98,local_90,uStack_88,uVar2,uVar3,uVar4,uVar5);
      if ((uVar9 & 1) != 0) {
        FUN_1003414fc(&local_a0);
        FUN_10037f0f0(auStack_e8,&local_a0);
        _swift_bridgeObjectRelease(lVar6);
        FUN_100416cc0();
        FUN_10037f84c(auStack_e8);
        return;
      }
      lVar8 = lVar8 + 0x48;
      lVar7 = lVar7 + -1;
    } while (lVar7 != 0);
  }
  _swift_bridgeObjectRelease(lVar6);
  return;
}

