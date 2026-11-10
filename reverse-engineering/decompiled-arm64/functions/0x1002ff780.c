// rea decompile_all
// name: FUN_1002ff780
// address: 0x1002ff780
// body: available
// range: 0x1002ff780-0x1002ff953 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002ff950 to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002ff780(long *param_1,long param_2,long *param_3,code *param_4,undefined8 param_5)

{
  code *pcVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  int local_538;
  int local_534;
  undefined1 auStack_530 [1024];
  undefined1 auStack_130 [64];
  undefined1 auStack_f0 [152];
  long local_58;
  
  local_58 = *(long *)PTR____stack_chk_guard_1006fe318;
  local_534 = 0;
  if (*param_1 == 0) goto LAB_1002ff91c;
  lVar6 = *param_3;
  pcVar1 = FUN_1002ffecc;
  if (param_4 != (code *)0x0) {
    pcVar1 = param_4;
  }
  puVar2 = auStack_530;
  (*pcVar1)(puVar2,0x400,0,param_5);
  if ((int)puVar2 < 1) {
    uVar4 = 0x68;
    uVar5 = 0x18d;
  }
  else {
    lVar7 = *param_1;
    puVar3 = puVar2;
    FUN_1002d8540();
    FUN_1002a96c8(lVar7,puVar3,param_1 + 1,auStack_530,(ulong)puVar2 & 0xffffffff,1,auStack_130,0);
    if ((int)lVar7 == 0) goto LAB_1002ff91c;
    local_538 = (int)lVar6;
    FUN_1002d35a8(auStack_f0);
    puVar2 = auStack_f0;
    FUN_1002d3afc(puVar2,*param_1,0,auStack_130,param_1 + 1);
    if ((int)puVar2 == 0) {
LAB_1002ff8dc:
      FUN_1002d3600(auStack_f0);
      FUN_1002fc544(auStack_530,0x400);
      FUN_1002fc544(auStack_130,0x40);
    }
    else {
      puVar2 = auStack_f0;
      FUN_1002d3ea0(puVar2,param_2,&local_534,param_2,lVar6);
      if ((int)puVar2 == 0) goto LAB_1002ff8dc;
      puVar2 = auStack_f0;
      FUN_1002d4060(puVar2,param_2 + local_534,&local_538);
      FUN_1002d3600(auStack_f0);
      FUN_1002fc544(auStack_530,0x400);
      FUN_1002fc544(auStack_130,0x40);
      if ((int)puVar2 != 0) {
        *param_3 = (long)local_538 + (long)local_534;
        goto LAB_1002ff91c;
      }
    }
    uVar4 = 0x65;
    uVar5 = 0x1a3;
  }
  FUN_1002bae20(9,0,uVar4,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/pem/pem_lib.c"
                ,uVar5);
LAB_1002ff91c:
  if (*(long *)PTR____stack_chk_guard_1006fe318 != local_58) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

