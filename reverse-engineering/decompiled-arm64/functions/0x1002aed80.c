// rea decompile_all
// name: FUN_1002aed80
// address: 0x1002aed80
// body: available
// range: 0x1002aed80-0x1002aef63 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002aef60 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002aed80(undefined8 param_1,long param_2,long param_3)

{
  uint uVar1;
  byte *pbVar2;
  undefined1 *puVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  undefined1 auStack_928 [160];
  undefined1 auStack_888 [160];
  undefined8 local_7e8;
  undefined8 local_7e0;
  undefined8 uStack_7d8;
  undefined8 local_7d0;
  undefined8 uStack_7c8;
  undefined8 local_7c0;
  undefined8 local_7b8;
  undefined8 uStack_7b0;
  undefined8 uStack_7a8;
  undefined8 uStack_7a0;
  undefined8 local_798;
  undefined8 uStack_790;
  undefined8 uStack_788;
  undefined8 uStack_780;
  undefined8 local_778;
  undefined1 auStack_770 [40];
  undefined1 auStack_748 [40];
  undefined1 auStack_720 [1720];
  long local_68;
  
  lVar5 = 0;
  local_68 = *(long *)PTR____stack_chk_guard_1006fe318;
  do {
    FUN_1002aef64(auStack_888,param_3);
    FUN_1002aef64(auStack_928,param_3 + 0x20);
    FUN_1002ae900(auStack_770 + lVar5,auStack_928,auStack_888);
    FUN_1002ae77c(auStack_748 + lVar5,auStack_928,auStack_888);
    FUN_1002b1b0c(auStack_720 + lVar5,auStack_888,auStack_928);
    FUN_1002b1b0c(auStack_720 + lVar5,auStack_720 + lVar5,&DAT_100636a98);
    lVar5 = lVar5 + 0x78;
    param_3 = param_3 + 0x40;
  } while (lVar5 != 0x708);
  FUN_1002af084(param_1);
  uVar4 = 0x3f;
  do {
    lVar5 = 0;
    uVar1 = 0;
    pbVar2 = (byte *)(param_2 + (uVar4 >> 3));
    do {
      uVar1 = uVar1 | (*pbVar2 >> (ulong)((uint)uVar4 & 7) & 1) << (ulong)((uint)lVar5 & 0x1f);
      lVar5 = lVar5 + 1;
      pbVar2 = pbVar2 + 8;
    } while (lVar5 != 4);
    uStack_7c8 = 0;
    local_7d0 = 0;
    uStack_7d8 = 0;
    local_7e0 = 0;
    uStack_7b0 = 0;
    local_7b8 = 0;
    uStack_7a0 = 0;
    uStack_7a8 = 0;
    local_7e8 = 1;
    local_7c0 = 1;
    uStack_790 = 0;
    local_798 = 0;
    uStack_780 = 0;
    uStack_788 = 0;
    puVar3 = auStack_770;
    uVar6 = 1;
    local_778 = 0;
    do {
      FUN_1002af0b8(&local_7e8,puVar3,((uVar6 ^ (long)(char)uVar1) - 1 & ~(long)(char)uVar1) >> 0x3f
                   );
      uVar6 = uVar6 + 1;
      puVar3 = puVar3 + 0x78;
    } while (uVar6 != 0x10);
    FUN_1002aeab4(auStack_888,param_1);
    FUN_1002aeba8(auStack_928,param_1,auStack_888);
    FUN_1002aeb54(param_1,auStack_928);
    FUN_1002af148(auStack_928,param_1,&local_7e8);
    FUN_1002aeb54(param_1,auStack_928);
    uVar4 = uVar4 - 1;
  } while ((uint)uVar4 < 0x40);
  if (*(long *)PTR____stack_chk_guard_1006fe318 == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

