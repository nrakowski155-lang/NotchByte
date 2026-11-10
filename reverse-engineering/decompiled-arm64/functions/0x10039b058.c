// rea decompile_all
// name: FUN_10039b058
// address: 0x10039b058
// body: available
// range: 0x10039b058-0x10039b15f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10039b058(long param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  ulong *puVar6;
  ulong uVar7;
  ulong local_a0;
  ulong uStack_98;
  ulong local_90;
  ulong uStack_88;
  ulong local_80;
  ulong uStack_78;
  ulong uStack_70;
  ulong uStack_68;
  ulong local_60;
  
  if (DAT_100772ca0 == -1) {
    lVar5 = *(long *)(param_1 + 0x10);
    uVar1 = DAT_100783610;
    uVar2 = DAT_100783618;
    uVar3 = DAT_100783620;
    uVar4 = DAT_100783628;
  }
  else {
    _swift_once(&DAT_100772ca0,FUN_1003872c8);
    lVar5 = *(long *)(param_1 + 0x10);
    uVar1 = DAT_100783610;
    uVar2 = DAT_100783618;
    uVar3 = DAT_100783620;
    uVar4 = DAT_100783628;
  }
  DAT_100783610 = uVar1;
  DAT_100783618 = uVar2;
  DAT_100783620 = uVar3;
  DAT_100783628 = uVar4;
  if (lVar5 != 0) {
    puVar6 = (ulong *)(param_1 + 0x20);
    do {
      uStack_98 = puVar6[1];
      uVar7 = *puVar6;
      uStack_88 = puVar6[3];
      local_90 = puVar6[2];
      uStack_78 = puVar6[5];
      local_80 = puVar6[4];
      uStack_68 = puVar6[7];
      uStack_70 = puVar6[6];
      local_60 = puVar6[8];
      local_a0 = uVar7;
      FUN_10034dfa0(uVar7,uStack_98,local_90,uStack_88,uVar1,uVar2,uVar3,uVar4);
      if ((uVar7 & 1) != 0) {
        FUN_1003414fc(&local_a0);
        FUN_10037b9b8(&local_a0);
        return;
      }
      puVar6 = puVar6 + 9;
      lVar5 = lVar5 + -1;
    } while (lVar5 != 0);
  }
  return;
}

