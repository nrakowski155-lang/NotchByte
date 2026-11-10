// rea decompile_all
// name: FUN_1003130cc
// address: 0x1003130cc
// body: available
// range: 0x1003130cc-0x100313247 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_1003130cc(undefined8 param_1,long param_2,long param_3,long param_4,ulong param_5,
                   long param_6)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  ulong uVar7;
  ulong local_50;
  undefined8 local_48;
  
  local_48 = 0;
  if (*(int *)(param_4 + 4) == 3) {
    if ((((param_2 != 0) && (lVar2 = param_6, FUN_100313398(), (int)lVar2 == 0)) ||
        ((param_3 != 0 && (lVar2 = param_6, FUN_100313398(param_6,param_3), (int)lVar2 == 0)))) ||
       (FUN_10029c248(param_5,&local_48,param_1), (int)param_5 < 0)) goto LAB_1003131d0;
    iVar1 = (int)*(undefined8 *)(param_6 + 0x10);
    FUN_1002bcf20();
    FUN_1002bb82c();
    uVar3 = (ulong)iVar1;
    local_50 = uVar3;
    if (iVar1 < 0) {
      uVar4 = 0xb;
      uVar5 = 0x45;
      uVar6 = 0x6f;
      goto LAB_1003131cc;
    }
    FUN_1002fc430();
    if (uVar3 != 0) {
      lVar2 = param_6;
      FUN_1002d90f0(param_6,uVar3,&local_50,local_48,param_5 & 0xffffffff);
      if ((int)lVar2 != 0) {
        FUN_10029a300(param_4,uVar3,local_50 & 0xffffffff);
        uVar3 = 0;
        *(ulong *)(param_4 + 0x10) = *(ulong *)(param_4 + 0x10) & 0xfffffffffffffff0 | 8;
        uVar7 = local_50 & 0xffffffff;
        goto LAB_1003131d8;
      }
      FUN_1002bae20(0xb,0,6,
                    "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/x509/a_sign.c"
                    ,0x79);
    }
  }
  else {
    uVar4 = 0xc;
    uVar5 = 0xbf;
    uVar6 = 0x5b;
LAB_1003131cc:
    FUN_1002bae20(uVar4,0,uVar5,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/x509/a_sign.c"
                  ,uVar6);
LAB_1003131d0:
    uVar3 = 0;
  }
  uVar7 = 0;
LAB_1003131d8:
  FUN_1002d8038(param_6);
  FUN_1002fc508(local_48);
  FUN_1002fc508(uVar3);
  return uVar7;
}

