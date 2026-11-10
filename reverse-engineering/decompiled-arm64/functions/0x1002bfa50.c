// rea decompile_all
// name: FUN_1002bfa50
// address: 0x1002bfa50
// body: available
// range: 0x1002bfa50-0x1002bfc13 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002bfbe0 to 0x1002eef08 thunk_FUN_1002eec70 (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002bfa50(long param_1,void *param_2,size_t *param_3,undefined8 param_4,undefined8 param_5)

{
  long lVar1;
  size_t sVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  long lVar5;
  bool bVar6;
  undefined8 uVar7;
  ulong uVar8;
  long local_80;
  int local_74;
  long local_70;
  undefined8 local_68;
  
  lVar5 = *(long *)(param_1 + 0x28);
  lVar1 = *(long *)(param_1 + 0x10);
  uVar7 = *(undefined8 *)(lVar1 + 8);
  FUN_1002bb82c();
  uVar8 = (ulong)(int)lVar1;
  if (param_2 == (void *)0x0) {
    *param_3 = uVar8;
    return;
  }
  if (*param_3 < uVar8) {
    FUN_1002bae20(6,0,100,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/evp/p_rsa.c"
                  ,0xfd);
    return;
  }
  sVar2 = *(size_t *)(lVar5 + 0x18);
  if (sVar2 == 0) {
    thunk_FUN_1002eec70(uVar7,param_3,param_2,*param_3,param_4,param_5);
    return;
  }
  if (*(int *)(lVar5 + 0x10) != 1) {
    return;
  }
  FUN_1002d7ff4();
  lVar1 = lVar5;
  FUN_1002c0394(lVar5,param_1);
  if ((int)lVar1 == 0) {
    return;
  }
  uVar3 = *(undefined8 *)(lVar5 + 0x18);
  FUN_1002d7fdc(uVar3);
  puVar4 = &local_68;
  FUN_1002ede10(puVar4,&local_70,&local_74,uVar3,"",sVar2);
  if ((int)puVar4 == 0) {
    return;
  }
  thunk_FUN_1002eec70(uVar7,&local_80,*(undefined8 *)(lVar5 + 0x30),uVar8,param_4,param_5,1);
  if (((int)uVar7 != 0) && (local_80 == local_70)) {
    uVar7 = *(undefined8 *)(lVar5 + 0x30);
    FUN_1002fc604(uVar7,local_68,local_80 - sVar2);
    if ((int)uVar7 == 0) {
      bVar6 = false;
      goto LAB_1002bfb78;
    }
  }
  bVar6 = true;
LAB_1002bfb78:
  if (local_74 != 0) {
    FUN_1002fc508(local_68);
  }
  if (!bVar6) {
    if (sVar2 != 0) {
      _memcpy(param_2,(void *)((*(long *)(lVar5 + 0x30) + local_80) - sVar2),sVar2);
    }
    *param_3 = sVar2;
  }
  return;
}

