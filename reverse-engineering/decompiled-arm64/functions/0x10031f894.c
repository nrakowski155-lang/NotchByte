// rea decompile_all
// name: FUN_10031f894
// address: 0x10031f894
// body: available
// range: 0x10031f894-0x10031fad3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_10031f894(byte *param_1)

{
  byte *pbVar1;
  size_t sVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  uint uVar8;
  byte *pbVar9;
  int iVar10;
  undefined8 local_58;
  
  local_58 = 0;
  FUN_1002fc6e0();
  if (param_1 != (byte *)0x0) {
    pbVar9 = (byte *)0x0;
    iVar10 = 1;
    pbVar4 = param_1;
    pbVar5 = param_1;
    pbVar1 = param_1;
    while( true ) {
      uVar8 = (uint)*pbVar1;
      if (*pbVar1 < 0xe && (1 << (ulong)(uVar8 & 0x1f) & 0x2401U) != 0) break;
      if (iVar10 == 1) {
        if (uVar8 == 0x2c) {
          *pbVar1 = 0;
          FUN_10031fad4();
          if (pbVar4 == (byte *)0x0) {
            uVar6 = 0x7d;
            uVar7 = 0x185;
            goto LAB_10031fa90;
          }
          iVar10 = 1;
          FUN_10031f138();
          pbVar3 = pbVar1 + 1;
          pbVar9 = pbVar4;
        }
        else {
          if (uVar8 != 0x3a) goto LAB_10031f960;
          *pbVar1 = 0;
          FUN_10031fad4();
          if (pbVar4 == (byte *)0x0) {
            uVar6 = 0x7d;
            uVar7 = 0x179;
            goto LAB_10031fa90;
          }
          pbVar3 = pbVar5 + 1;
          pbVar9 = pbVar4;
LAB_10031f968:
          iVar10 = 2;
        }
      }
      else {
        pbVar3 = pbVar4;
        if (uVar8 != 0x2c) goto LAB_10031f968;
        *pbVar1 = 0;
        FUN_10031fad4();
        if (pbVar4 == (byte *)0x0) {
          uVar6 = 0x7e;
          uVar7 = 0x195;
          goto LAB_10031fa90;
        }
        sVar2 = _strlen((char *)pbVar4);
        FUN_10031f138(pbVar9,pbVar4,sVar2,0,&local_58);
        pbVar9 = (byte *)0x0;
        pbVar4 = pbVar5 + 1;
LAB_10031f960:
        iVar10 = 1;
        pbVar3 = pbVar4;
      }
      pbVar5 = pbVar5 + 1;
      pbVar4 = pbVar3;
      pbVar1 = pbVar1 + 1;
    }
    FUN_10031fad4();
    if (iVar10 == 2) {
      if (pbVar4 != (byte *)0x0) {
        sVar2 = _strlen((char *)pbVar4);
        uVar6 = 0;
        pbVar5 = pbVar4;
LAB_10031f9f4:
        FUN_10031f138(pbVar9,pbVar5,sVar2,uVar6,&local_58);
        FUN_1002fc508(param_1);
        return local_58;
      }
      uVar6 = 0x7e;
      uVar7 = 0x1a5;
    }
    else {
      if (pbVar4 != (byte *)0x0) {
        pbVar5 = (byte *)0x0;
        sVar2 = 0;
        uVar6 = 1;
        pbVar9 = pbVar4;
        goto LAB_10031f9f4;
      }
      uVar6 = 0x7d;
      uVar7 = 0x1af;
    }
LAB_10031fa90:
    FUN_1002bae20(0x14,0,uVar6,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/x509/v3_utl.c"
                  ,uVar7);
  }
  FUN_1002fc508(param_1);
  FUN_100309ae4(local_58,FUN_100320a9c,FUN_10031f274);
  return 0;
}

